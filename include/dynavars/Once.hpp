#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  template<typename T>
  class Once : public VarInstance { 
  public:
    Once() : m_State(true) {
        if constexpr (std::is_same_v<T, bool>) {
            m_Value = true;
            m_NullValue = false;
        } else {
            m_Value = T{};
            m_NullValue = T{};
        }
    }

    Once(T value, T nullValue = T{}) : m_State(true), m_Value(std::move(value)), m_NullValue(std::move(nullValue)){}

    Once(const Once&) = default;
    Once& operator=(const Once&) = default;
    Once(Once&&) = default;
    Once& operator=(Once&&) = default;

    T get() const {
      if (m_State){
        m_State = false;
        return m_Value;
      }
      return m_NullValue;
    }
  private:
    mutable bool m_State;
    
    T m_Value;
    T m_NullValue;
  };
}
