#include <iostream>
#include <dynavars/Const.hpp>

int main(){
  {
    auto constant = dynavar::Const<int>();

    std::cout << "=== Default Const<int> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
  }

  {
    auto constant = dynavar::Const<float>();

    std::cout << "=== Default Const<float> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
  }

  {
    auto constant = dynavar::Const<int>(5);

    std::cout << "=== Const<int>(value) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
  }

  {
    auto constant = dynavar::Const<float>(3.2f);

    std::cout << "=== Const<float>(value) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
  }

  return 0;
}
