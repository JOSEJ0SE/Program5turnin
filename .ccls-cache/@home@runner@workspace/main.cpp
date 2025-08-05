#include <iostream>
#include <random>
#include <limits>
int main() {
 int secretnumber;
  int userguess;
  int guesses = 0;

  std::random_device rd;
  std::mt19937 gen(rd());


  std::uniform_int_distribution<> distrib(1, 100);
  secretnumber = distrib(gen);

  std::cout << "Welcome to the Number Guessing Game!" << std::endl;
  std::cout << "I have selected a secert number between 1 and 100. Can you guess it :D" << std::endl;

  do{

    guesses++;
    bool validinput=false;
  do{
     std::cout<<"Enter your guess: ";
    std::cin>>userguess;

    if(std::cin.fail()||(std::cin.peek() != '\n' && std::cin.peek() !=EOF)) {
      std::cout<< "Invalid input. please enter a whole number between 1 and 100.\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }else{
      if(userguess<1||userguess>100){
        std::cout<<"Invalid input. please enter a whole number between the ranges of 1 and 100. try again!!\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      }else{
       validinput=true;

        
      }
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      }
    }while (!validinput);

    if(userguess<secretnumber){
      std::cout<<"Too low! Try again."<<"\n";
  } else if(userguess>secretnumber) {
    std::cout<<"Too high! Try again."<<"\n";
  }

    }while (userguess!=secretnumber);


  std::cout<<"Congratulations! You guessed the number!! It took you "<<guesses<<" guesses."<<
    "\n";
  std::cout<< "--------------------------------------------\n";
  std::cout<< "Would you like to play again? (y/n): ";
  char playagain;
  std::cin>>playagain;
  if(playagain=='y'){
    main();
  }else{
    
    std::cout<< "\n";
    std::cout<<"Thank you for playing! Goodbye!"<<"\n";
  }
  return 0;
  }
