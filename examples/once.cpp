#include <iostream>
#include <dynavars/Once.hpp>

int main(){
  {
    auto once = dynavar::Once<bool>();

    std::cout << "=== Once<bool> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << once.get() << std::endl;
    }
  }

  {
    auto once = dynavar::Once<std::string>("yes", "no");

    std::cout << "=== Once<std::string>(value, nullvalue) ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << once.get() << std::endl;
    }
  }

  {
    auto once = dynavar::Once<std::string>();//broken

    std::cout << "=== Once<std::string> ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << once.get() << std::endl;
    }
  }

  return 0;
}
