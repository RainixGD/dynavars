#include <iostream>
#include <dynavars/Toggle.hpp>

int main(){
  {
    auto toggle = dynavar::Toggle();

    std::cout << "=== Default Toggle Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << toggle.get() << std::endl;
    }
    std::cout << "=== Default Toggle End ===" << std::endl;
  }

  {
    auto toggle = dynavar::Toggle(true);

    std::cout << "=== Toggle Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << toggle.get() << std::endl;
    }
    std::cout << "=== Toggle End ===" << std::endl;
  }

  return 0;
}
