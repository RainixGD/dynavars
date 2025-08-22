#include <iostream>
#include <dynavars/Sequence.hpp>
#include <dynavars/Random.hpp>
#include <dynavars/Counter.hpp>

int main(){
  {
    std::vector<dynavar::Var<int>> myDynavars = {dynavar::Sequence<int>({1, 2, 3}), dynavar::Random<int>(5, 10), dynavar::Counter<int>(0, 5)};

    std::cout << "=== Begin ===" << std::endl;
    for (int i = 0; i < 5; i++){
      for (auto& dynavar : myDynavars)
        std::cout << dynavar.get() << std::endl;
    }
    std::cout << "=== End ===" << std::endl;
  }

  return 0;
}
