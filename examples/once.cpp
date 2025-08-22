#include <iostream>
#include <dynavars/Once.hpp>

int main(){
  {
    auto once = dynavar::Once();

    std::cout << "=== Once Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << once.get() << std::endl;
    }
    std::cout << "=== Once End ===" << std::endl;
  }

  return 0;
}
