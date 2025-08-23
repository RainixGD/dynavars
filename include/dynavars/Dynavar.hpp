#pragma once
#include <memory>
#include "Macros.hpp"

namespace dynavar{
  struct VarInstance{
  protected:
    VarInstance() = default;
  public:
    virtual ~VarInstance() = default;
  };

  template <typename T>
  class Var{
    struct Concept{
      virtual ~Concept() = default;
      virtual T get() = 0;//TODO make get() const
      virtual std::unique_ptr<Concept> clone() const = 0;
    };

    template<typename U>
    struct Model : Concept{
      U impl;
      Model(U u) : impl(std::move(u)){}
      T get() override { return impl.get();}
      std::unique_ptr<Concept> clone() const override{
        return std::make_unique<Model<U>>(impl);
      }
    };

    std::unique_ptr<Concept> self;
  public:
    template<typename U,
            typename = std::enable_if_t<
                std::is_base_of_v<VarInstance, std::decay_t<U>> &&
                !std::is_same_v<std::decay_t<U>, Var>>>
    Var(U&& u) : self(std::make_unique<Model<std::decay_t<U>>>(std::forward<U>(u))) {}

    Var() = default;

    Var(const Var& other) {
        if (other.self)
            self = other.self->clone();
    }
    Var& operator=(const Var& other){
      if (this != &other)
        self = other.self ? other.self->clone() : nullptr;
      return *this;
    }

    Var(Var&&) noexcept = default;
    Var& operator=(Var&&) noexcept = default;

    T get() {
        if (!self) throw std::runtime_error("Var is empty");
        return self->get();
    }

    const T& get() const {
        if (!self) throw std::runtime_error("Var is empty");
        return self->get();
    }
  };
}
