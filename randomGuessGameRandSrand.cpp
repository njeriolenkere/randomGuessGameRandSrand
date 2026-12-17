#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
int main() {
    int guessNum;
    std::string guessString;
    //pseudo-random = not trully random (but close) 
    srand(time(NULL));
    int randNum;
//guessNum != randNum
    while (randNum != guessNum)
        //generates a new number between 1 - 20
    {   randNum = rand() % 20 + 1;
        std::cout << "enter a number between 1 - 20: ";
        std::getline(std::cin, guessString);
        guessNum = std::stoi(guessString);
   
    if (randNum == guessNum)
    {
        std::cout << "You Win : " << randNum;
    }else {
        std::cout << "Try again. Answer is: " << randNum;
    }std::cout << '\n';
    
  }

return 0;  
}

