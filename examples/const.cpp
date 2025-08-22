#include <iostream>
#include <dynavars/Const.hpp>

int main(){
  {
    auto constant = dynavar::Const<int>();

    std::cout << "=== Default Const Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
    std::cout << "=== Default Const End ===" << std::endl;
  }

  {
    auto constant = dynavar::Const<int>(5);

    std::cout << "=== Int Const Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
    std::cout << "=== Int Const End ===" << std::endl;
  }

  {
    auto constant = dynavar::Const<float>(3.f);

    std::cout << "=== Float Const Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << constant.get() << std::endl;
    }
    std::cout << "=== Float Const End ===" << std::endl;
  }

  return 0;
}
