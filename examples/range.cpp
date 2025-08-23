#include <iostream>
#define NDEBUG
#include <dynavars/Range.hpp>


int main(){
  {
    auto range = dynavar::Range<int>();

    std::cout << "=== Default Range Begin ===" << std::endl;
    for (int i = 0; i < 15; i++){
      std::cout << range.get() << std::endl;
    }
    std::cout << "=== Default Range End ===" << std::endl;
  }

  {
    auto range = dynavar::Range<int>(5, 10, 1, 2);

    std::cout << "=== Looped Range Begin ===" << std::endl;
    for (int i = 0; i < 10; i++){
      std::cout << range.get() << std::endl;
    }
    std::cout << "=== Looped Range End ===" << std::endl;
  }

  {
    auto range = dynavar::Range<int>(10, 5, 1, 2);

    std::cout << "=== Looped Range Begin ===" << std::endl;
    for (int i = 0; i < 10; i++){
      std::cout << range.get() << std::endl;
    }
    std::cout << "=== Looped Range End ===" << std::endl;
  }

  return 0;
}
