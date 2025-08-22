#include <iostream>
#include <dynavars/Counter.hpp>

int main(){
  {
    auto counter = dynavar::Counter<int>();

    std::cout << "=== Default Int Counter Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
    std::cout << "=== Default Int Counter End ===" << std::endl;
  }

  {
    auto counter = dynavar::Counter<float>();

    std::cout << "=== Default Float Counter Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
    std::cout << "=== Default Float Counter End ===" << std::endl;
  }

  {
    auto counter = dynavar::Counter<int>(5, 2);

    std::cout << "=== Int Counter Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
    std::cout << "=== Int Counter End ===" << std::endl;
  }

  {
    auto counter = dynavar::Counter<float>(0.5f, -0.1f);

    std::cout << "=== Int Counter Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << counter.get() << std::endl;
    }
    std::cout << "=== Int Counter End ===" << std::endl;
  }

  return 0;
}
