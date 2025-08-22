#pragma once
#include "Dynavar.hpp"
#include <vector>

namespace dynavar{
  template <typename T>
  class Sequence : public VarInstance { 
    static_assert(std::is_same_v<T, int> || std::is_same_v<T, float>, "Sequence only supports int or float");
  public:
    Sequence() : m_Values({1, 2, 3}), m_Index(0), m_Looped(true){}
    Sequence(std::vector<T> values, unsigned int startIndex = 0, bool looped = true) : m_Values(values), m_Index(startIndex), m_Looped(looped){
      DV_CHECK(!values.empty(), "Sequence can't be empty", [&](){
        //TODO
      });
      if (m_Index < 0)
        m_Index = 0;
      if (m_Index >= m_Values.size())
        m_Index = m_Values.size() - 1;
    }

    T get() {
      T ret = m_Values[m_Index];
      m_Index++;
      if (m_Index >= m_Values.size()){
        if (m_Looped)
          m_Index = 0;
        else
          m_Index--;
      }
      return ret;
    }
  private:
    std::vector<T> m_Values;
    unsigned int m_Index;
    bool m_Looped;
  };
}
