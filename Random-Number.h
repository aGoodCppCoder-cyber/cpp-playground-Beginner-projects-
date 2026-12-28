#pragma once
#include <iostream>
#include <cstdlib>
void RandomNumberGenerator(int& VirtualMoney) {
	int RandomNumber = rand() % 100 + 1; // Generates a random number between 1 and 100
	int  NumberOfGuesses = 0;
	while (true) {
		int UserGuess;
		//int NumberOfGuesses=0;;
		std::cout << "Guess a number between 1 and 100: ";
		std::cin >> UserGuess;
		
		if (UserGuess < 1 || UserGuess > 100) {
			std::cout << "Please enter a number between 1 and 100." << std::endl;
			continue;
		}
		if (UserGuess > RandomNumber) {
			std::cout << "The Number is lower than your guess\n";
			NumberOfGuesses++;
		}
		else if (UserGuess < RandomNumber) {
			std::cout << "The Number is higher than your guess\n";
			NumberOfGuesses++;
		}
		else if(UserGuess == RandomNumber){
			std::cout << "Congratulations! You guessed the correct number: " << RandomNumber << "\n";
			std::cout << "Number of guesses taken: " << NumberOfGuesses << "\n";
			break;

			if (NumberOfGuesses <= 5) {
				std::cout << "You guessed the number in " << NumberOfGuesses << " guesses! You win $100!" << "\n";
				VirtualMoney += 100;
			}
			else if (NumberOfGuesses > 5 && NumberOfGuesses <= 10) {
				std::cout << "You guessed the number in " << NumberOfGuesses << " guesses! You win $50!" << "\n";
				VirtualMoney += 50;
			}
			else if ((NumberOfGuesses < 10) && (NumberOfGuesses >= 20)) {
				std::cout << "You guessed the number in " << NumberOfGuesses << " guesses! You win $20!" << "\n";
				VirtualMoney += 20;
			}
			else if (NumberOfGuesses > 20) {
				std::cout << "You guessed the number in " << NumberOfGuesses << " guesses! You win $10!" << "\n";
				VirtualMoney += 15;
			}
			else {
				std::cout << "You guessed the number in " << NumberOfGuesses << " guesses! You win $10!" << "\n";
				VirtualMoney += 10;
			}
			
		}
		else {
			std::cout << "Error: Invalid input. Please enter a valid number." << std::endl;

		}
	}
}