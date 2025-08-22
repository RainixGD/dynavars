#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  template <typename T>
  class Counter : public VarInstance { 
    static_assert(std::is_same_v<T, int> || std::is_same_v<T, float>, "Counter only supports int or float");
  public:
    Counter() : m_Value(0), m_Step(1){}
    Counter(T startValue, T step) : m_Value(startValue), m_Step(step){} 
    T get() {
      m_Value += m_Step;
      return m_Value - m_Step;
    }
  private:
    T m_Value;
    T m_Step;
  };
}
