#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
int main() {

  int startingOrganisms;
  double dailyIncrease;
  int numDays;
  double currentPopulation;
  double       dailyIncreasePercent;

  std::cout << "--- population predictor ---\n";
do{
  std::cout << "starting number of organisms: ";
  std::cin >> startingOrganisms;

    if (std::cin.fail() || startingOrganisms < 2){
      std::cout<<"invalid input. starting number of organisms must be 2 or more.\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
  }while(startingOrganisms < 2);
  
  do{
    std::cout<< "enter the average daily population increase (as a percentage): ";
    std::cin >> dailyIncreasePercent;

    if (std::cin.fail() || dailyIncreasePercent < 0){
      std::cout<<" invalid input. daily increase cannot be negative. please put a postive number\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } 
  }while(dailyIncreasePercent < 0);
   
  do{
      std::cout<<"enter the number of days they will multiply(must be 1 or more): ";
      std::cin >> numDays;
      
      if (std::cin.fail() || numDays < 1) {
        std::cout<<"invalid input. number of days must be 1 or more.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }while(numDays < 1);

    currentPopulation= static_cast<double>(startingOrganisms);
    dailyIncrease= 1+(dailyIncreasePercent/100.   );

    std::cout<< "\n--- Population Growth ---\n";
    std::cout<< std::left<< std::setw(6)<< "Day"<<"|"<<std::right<<std::setw(15)<<"population (rounded)\n";
    std::cout<< "------------------------------------\n";
    
    for (int day = 1; day <= numDays; ++day){
    
  std::cout<<std::left<<std::setw(6)<<day<< "|"<<std::right<<std::setw(15)<<std::fixed<<std::setprecision (0) << std::round(currentPopulation)<< "\n";
    
currentPopulation= currentPopulation*dailyIncrease;
  }
    std::cout<< "------------------------------------\n";
return 0; 
      }
    