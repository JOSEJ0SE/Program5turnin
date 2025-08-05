#include <iostream>
int main() {
  std::cout<< "=== Pattern Generator ===\n";
  
  std::cout<< "\npattern A:\n";

  for (int row = 1; row <= 10; ++row){
    for(int i=1; i<=row; ++i){
      std::cout<<"+";
    }
      std::cout<<"\n";
    }
    
  std::cout<< "\n";
  std::cout << "pattern B:\n";

  for(int row= 10; row>=1; --row){

    for(int i=1; i<=row; ++i){
      std::cout<<"+";
      }
      std::cout<< "\n";
    }
  std::cout<<"-----------\n";
  return 0;
  }