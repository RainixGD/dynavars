#pragma once
#include <random>
#include <type_traits>
#include "Dynavar.hpp"

namespace dynavar {
  template<typename T>
  class Random : public VarInstance {
    static_assert(std::is_same_v<T, int> || std::is_same_v<T, float> || std::is_same_v<T, bool>,
                    "Random only supports int, float or bool");

  public:
    Random() : m_Min(defaultMin()), m_Max(defaultMax()), m_Gen(std::random_device{}()), m_Dis(distribution(m_Min, m_Max)){}
    Random(T min, T max) : m_Min(min), m_Max(max), m_Gen(std::random_device{}()){
        DV_CHECK(min < max, "min can't be greater than max", [&](){
            m_Max = min;
            m_Min = max;
        });

        m_Dis = distribution(m_Min, m_Max);
    }


    Random(const Random& other)
        : m_Min(other.m_Min), m_Max(other.m_Max), m_Gen(other.m_Gen), m_Dis(distribution(m_Min, m_Max)){}

    Random& operator=(const Random& other) {
        if (this != &other) {
            m_Min = other.m_Min;
            m_Max = other.m_Max;
            m_Gen = other.m_Gen;
            m_Dis = distribution(m_Min, m_Max);
        }
        return *this;
    }

    T get() {
        if constexpr (std::is_same_v<T, bool>) {
            return m_Dis(m_Gen) != 0;
        } else {
            return m_Dis(m_Gen);
        }
    }

  private:
    T m_Min, m_Max;
    std::random_device m_Rd;
    std::mt19937 m_Gen;

    using DistType = std::conditional_t<
        std::is_same_v<T, float>,
            std::uniform_real_distribution<float>,
            std::uniform_int_distribution<int>
    >;

    DistType m_Dis;

    static DistType distribution(T min, T max){
        if constexpr(std::is_same_v<T, int> || std::is_same_v<T, float>){
            return DistType(min, max);
        }else
            return DistType(0, 1);
    }

    static constexpr T defaultMin(){
        if constexpr (std::is_same_v<T, int> || std::is_same_v<T, bool>) return 0;
        else return 0.f;
    }

    static constexpr T defaultMax(){
        if constexpr (std::is_same_v<T, int> || std::is_same_v<T, bool>) return 1;
        else return 1.f;
    }
  };
}

