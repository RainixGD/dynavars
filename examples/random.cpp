#include <iostream>
//#define NDEBUG
#include <dynavars/Random.hpp>

//#define MIN_GREATER_THAN_MAX_TEST

int main(){
  {
    auto random = dynavar::Random<bool>();

    std::cout << "=== Random<bool> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
  }

  {
    auto random = dynavar::Random<int>();

    std::cout << "=== Default Random<int> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
  }

  {
    auto random = dynavar::Random<float>();

    std::cout << "=== Default Random<float> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
  }

  {
    auto random = dynavar::Random<int>(2, 5);

    std::cout << "=== Random<int>([min, max]) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
  }

  {
    auto random = dynavar::Random<float>(1.4, 1.8);

    std::cout << "=== Random<float>([min, max]) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
  }

#ifdef MIN_GREATER_THAN_MAX_TEST 
  {
    auto random = dynavar::Random<int>(3, 2);

    std::cout << "=== Random<float>([max, min]) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
  }
#endif

  return 0;
}
