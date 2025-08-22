#include <iostream>
#include <dynavars/Sequence.hpp>

int main(){
  {
    auto sequence = dynavar::Sequence<int>({2, 3, 4});

    std::cout << "=== Default Sequence Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      std::cout << sequence.get() << std::endl;
    }
    std::cout << "=== Default Sequence End ===" << std::endl;
  }

  return 0;
}
