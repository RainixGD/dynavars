#include <iostream>
//#define NDEBUG
#include <dynavars/Counter.hpp>

//#define INT_ZERO_STEP_TEST
//#define FLOAT_ZERO_STEP_TEST
//#define INT_OVERFLOW_TEST
//#define FLOAT_OVERFLOW_TEST
//#define INT_OVERFLOW_TEST_2
//#define FLOAT_OVERFLOW_TEST_2

int main(){
  {
    auto counter = dynavar::Counter<int>();

    std::cout << "=== Default Counter<int> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }

  {
    auto counter = dynavar::Counter<int>(5);

    std::cout << "=== Counter<int>(startValue) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }

  {
    auto counter = dynavar::Counter<int>(8, -2);

    std::cout << "=== Counter<int>(startValue, step) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }

  {
    auto counter = dynavar::Counter<float>();

    std::cout << "=== Default Counter<float> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }

  {
    auto counter = dynavar::Counter<float>(2.2);

    std::cout << "=== Counter<float>(startValue) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }

  {
    auto counter = dynavar::Counter<float>(3.3, 0.01);

    std::cout << "=== Counter<float>(startValue, step) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }

#ifdef INT_ZERO_STEP_TEST
  {
    auto counter = dynavar::Counter<int>(2, 0);

    std::cout << "=== Counter<int>(startValue, 0) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }
#endif


#ifdef FLOAT_ZERO_STEP_TEST
  {
    auto counter = dynavar::Counter<float>(2.f, 0);

    std::cout << "=== Counter<float>(startValue, 0) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }
#endif

#ifdef INT_OVERFLOW_TEST
  {
    auto counter = dynavar::Counter<int>(std::numeric_limits<int>::max() - 1, 2);

    std::cout << "=== Counter<int>(maxPossibleInt, step) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }
#endif

#ifdef FLOAT_OVERFLOW_TEST
  {
    auto counter = dynavar::Counter<float>(std::numeric_limits<float>::max() - 1.f, 200000000000000000000000000000000000000.f);

    std::cout << "=== Counter<float>(maxPossibleFloat, step) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }
#endif


#ifdef INT_OVERFLOW_TEST_2
  {
    auto counter = dynavar::Counter<int>(std::numeric_limits<int>::lowest() + 1, -2);

    std::cout << "=== Counter<int>(minPossibleInt, step) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }
#endif

#ifdef FLOAT_OVERFLOW_TEST_2
  {
    auto counter = dynavar::Counter<float>(std::numeric_limits<float>::lowest() + 1.f, -200000000000000000000000000000000000000.f);

    std::cout << "=== Counter<float>(minPossibleFloat, step) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
  }
#endif

  return 0;
}
