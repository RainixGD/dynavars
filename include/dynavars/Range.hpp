#pragma once
#include "Dynavar.hpp"

namespace dynavar{
  template <typename T>
  class Range : public VarInstance { 
    static_assert(std::is_same_v<T, int> || std::is_same_v<T, float>, "Range only supports int or float");
  public:
    Range() : m_Min(0), m_Max(5), m_Step(1), m_Value(0), m_Looped(true), m_IncludeLast(true){}
    Range(T min, T max, T step, T startValue, bool loop = true, bool includeLast = false) : m_Min(min), m_Max(max), m_Step(step), m_Value(startValue), m_Looped(loop), m_IncludeLast(includeLast){
      DV_CHECK(m_Max > m_Min, "min can't be greater than max", [&](){
          //TODO
      });

      DV_CHECK(m_Step < (m_Max - m_Min), "step can't be greater than interval", [&](){
          //TODO
      });

      if (m_IncludeLast && m_Value > m_Max)
        m_Value = m_Max;
      if (!m_IncludeLast && m_Value >= m_Max)
        m_Value = m_Max;
      if (m_Value < m_Min)
        m_Value = m_Min;
    }

    Range(T min, T max, T step, bool loop = true, bool includeLast = false) : m_Min(min), m_Max(max), m_Step(step), m_Value(min), m_Looped(loop), m_IncludeLast(includeLast){
      DV_CHECK(m_Step < (m_Max - m_Min), "step can't be greater than interval", [&](){
          //TODO
      });
    }

    T get() {
      T ret = m_Value;
      m_Value += m_Step;

      if (m_Step > 0) {
          if (m_IncludeLast ? m_Value > m_Max : m_Value >= m_Max) {
              if (m_Looped)
                  m_Value = m_Min + (m_Value - m_Max);
              else
                  m_Value = m_Max;
          }
      } else if (m_Step < 0) {
          if (m_IncludeLast ? m_Value < m_Min : m_Value <= m_Min) {
              if (m_Looped)
                  m_Value = m_Max + (m_Value - m_Min);
              else
                  m_Value = m_Min;
          }
      }

      return ret;
    }
  private:
    T m_Min;
    T m_Max;
    T m_Step;
    T m_Value;
    bool m_Looped;
    bool m_IncludeLast;
  };
}
