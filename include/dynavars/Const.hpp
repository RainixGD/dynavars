#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  template <typename T>
  class Const : public VarInstance { 
    static_assert(std::is_same_v<T, int> || std::is_same_v<T, float>, "Const only supports int or float");
  public:
    Const() : m_Value(0){}
    Const(T value) : m_Value(value){}

    Const(const Const&) = default;
    Const(Const&&) = default;
    Const& operator=(const Const&) = default;
    Const& operator=(Const&&) = default;

    T get() const {
      return m_Value;
    }
  private:
    T m_Value;
  };
}
