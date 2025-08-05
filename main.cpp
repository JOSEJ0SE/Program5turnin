#include <iostream>
#include <fstream>
#include <string>
#include <limits>
#include <iomanip>
int main() {

  std::string datafilename;
  std::string townname;
  int populationfigure;
  int currentyear;
  int numastrisks;
  int linecount=0;
  const int Intial_year=1900;
  const int Year_interval=20;

  std::cout<<" ===== Population bar chart generator =====\n";
  std::cout<< "Enter the name of the town: ";

  std::getline(std::cin, townname);
  std::cout<< "enter the name of the data file: ";
  std::cin>> datafilename;

  std::ifstream populationfile(datafilename);

  if(!populationfile.is_open()){
    std::cout<<"Error opening file: "<<datafilename<<"'\n";
    std::cout<< "Please check that the file exists and is in the same directory.\n";
    return 1;
  }

  std::cout<< "\n"<<townname<<" population growth\n";
  std::cout<< "(each * represents 1000 people)\n";
  std::cout<< "----------------------------------------\n";
  
  while(populationfile>>populationfigure){
    
    linecount++;

    currentyear= Intial_year + ((linecount-1)*Year_interval);
    numastrisks=populationfigure/1000;

    std::cout<<std::left<<std::setw(4)<< currentyear<<" ";

    for(int i=0; i<numastrisks; i++){
      std::cout<<"*";
    }
    std::cout<<"\n";
    }
  populationfile.close();

  std::cout<< " ---------------------------------------\n";
  std::cout<< "Chart generated successfully.\n";
  return 0;
}