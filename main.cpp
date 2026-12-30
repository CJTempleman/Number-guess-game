#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    
    std::srand(std::time(nullptr)); // Seed the random number generator
    
    int guess;
    
    int number = std::rand() % 100 + 1; // Generate a random number between 1 and 100
    
    std::cout << "Hello, I'm thinking of a number between 1 and 100.\nCan you guess what it is?\n";
    
    std::cin >> guess;
    
    //std::cout << number << "\n"; // Used to check if the random number is generated correctly
    
    while (guess != number){
        if (guess < number) {
            std::cout << "Too low! Try again: ";
            std::cin >> guess;
        } else if (guess > number) {
            std::cout << "Too high! Try again: ";
            std::cin >> guess;
                  
            }
    }
    
    std::cout << "Congratulations! The correct number was " << number << "!\n";

    return 0;

}
