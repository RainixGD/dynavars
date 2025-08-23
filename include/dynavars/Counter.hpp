#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  template <typename T>
  class Counter : public VarInstance { 
    static_assert(std::is_same_v<T, int> || std::is_same_v<T, float>, "Counter only supports int or float");
  public:
    Counter() : m_Value(0), m_Step(1){}
    explicit Counter(T startValue, T step = 1) : m_Value(startValue), m_Step(step){
      DV_CHECK(m_Step != 0, "Step can't be zero", [&](){
        m_Step = 1;
      });
    } 

    Counter(const Counter&) = default;
    Counter& operator=(const Counter&) = default;
    Counter(Counter&&) = default;
    Counter& operator=(Counter&&) = default;
    T get() const {
      auto ret = m_Value;

      DV_CHECK(
        m_Step >= 0 ?
          m_Value <= std::numeric_limits<T>::max() - m_Step
          : m_Value >= std::numeric_limits<T>::lowest() - m_Step,
        "variable overflow", [&](){
          if (m_Step >= 0)
            m_Value = std::numeric_limits<T>::max() - m_Step;
          else
            m_Value = std::numeric_limits<T>::lowest() - m_Step;
      });

      m_Value += m_Step;
      return ret;
    }
  private:
    mutable T m_Value;
    T m_Step;
  };
}
