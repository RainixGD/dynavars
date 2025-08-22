#include <iostream>
#include <dynavars/Random.hpp>

int main(){
  {
    auto random = dynavar::Random<int>();

    std::cout << "=== Default Random Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
    std::cout << "=== Default Random End ===" << std::endl;
  }

  {
    auto random = dynavar::Random<int>(5, 10);

    std::cout << "=== Int Random Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
    std::cout << "=== Int Random End ===" << std::endl;
  }

  {
    auto random = dynavar::Random<float>(0.f, 1.f);

    std::cout << "=== Float Random Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << random.get() << std::endl;
    }
    std::cout << "=== Float Random End ===" << std::endl;
  }

  return 0;
}
