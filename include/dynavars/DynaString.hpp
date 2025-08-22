#pragma once
#include <string>
#include <vector>
#include "Dynavar.hpp"

namespace dynavar {
	class string {
		struct Piece {
			virtual ~Piece() = default;
			virtual std::string toString() const = 0;
		};

		template<typename T>
		struct VarPiece : Piece {
			Var<T> v;
			VarPiece(Var<T> var) : v(std::move(var)) {}
			std::string toString() const override {
				std::ostringstream ss;
				ss << v.get();
				return ss.str();
			}
		};

		struct TextPiece : Piece {
			std::string s;
			TextPiece(std::string str) : s(std::move(str)) {}
			std::string toString() const override { return s; }
		};

		void addPiece(const std::string& s) {
			parts.push_back(std::make_shared<TextPiece>(s));
		}

		template<typename T>
		void addPiece(Var<T> v) {
			parts.push_back(std::make_shared<VarPiece<T>>(std::move(v)));
		}

		std::vector<std::shared_ptr<Piece>> parts;
	public:
		string() = default;
		string(const string& other) = default;
		string(string&&) noexcept = default;
		string& operator=(string&&) noexcept = default;

		string& operator+=(std::string s) {
			addPiece(std::move(s));
			return *this;
		}

		template<typename T>
		string& operator+=(Var<T> v) {
			addPiece(v);
			return *this;
		}

		template<typename First, typename... Rest,
			typename = std::enable_if_t<!std::is_same_v<std::decay_t<First>, string>>>
		string(First&& first, Rest&&... rest) {
			addPiece(std::forward<First>(first));
			(addPiece(std::forward<Rest>(rest)), ...);
		}

		std::string str() const {
			std::string out;
			for (auto& part : parts)
				out += part->toString();
			return out;
		}
	};

	inline std::ostream& operator<<(std::ostream& os, string const& str) {
		return os << str.str();
	}	
}
