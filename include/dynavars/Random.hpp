#pragma once
#include <random>
#include <type_traits>
#include "Dynavar.hpp"

namespace dynavar {
  template<typename T>
  class Random : public VarInstance {
      static_assert(std::is_same_v<T, int> || std::is_same_v<T, float>,
                    "Random only supports int or float");

  public:
      Random() : m_Min(0), m_Max(2), m_Rd(), m_Gen(m_Rd()){
          if constexpr (std::is_same_v<T, int>) {
              m_DisInt = std::uniform_int_distribution<int>(m_Min, m_Max);
          } else {
              m_DisFloat = std::uniform_real_distribution<float>(m_Min, m_Max);
          }
      }
      Random(T min, T max)
          : m_Min(min), m_Max(max), m_Rd(), m_Gen(m_Rd()){

          if constexpr (std::is_same_v<T, int>) {
              m_DisInt = std::uniform_int_distribution<int>(m_Min, m_Max);
          } else {
              m_DisFloat = std::uniform_real_distribution<float>(m_Min, m_Max);
          }
      }


    Random(const Random& other)
        : m_Min(other.m_Min), m_Max(other.m_Max), m_Rd(), m_Gen() 
    {
        if constexpr (std::is_same_v<T, int>)
            m_DisInt = std::uniform_int_distribution<int>(m_Min, m_Max);
        else
            m_DisFloat = std::uniform_real_distribution<float>(m_Min, m_Max);
    }

      T get() {
          if constexpr (std::is_same_v<T, int>) {
              return m_DisInt(m_Gen);
          } else {
              return m_DisFloat(m_Gen);
          }
      }

  private:
      T m_Min, m_Max;
      std::random_device m_Rd;
      std::mt19937 m_Gen;

      std::uniform_int_distribution<int> m_DisInt;
      std::uniform_real_distribution<float> m_DisFloat;
  };
}

