#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer;//Declare variables
	char choice; //Declare variable
	do { // Start repetition
		//Creat a random question
		srand(time(0)); // Initialize random number generator
		//Assign random number within the range of 1 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		//Display question and read the answer from user
		cout << "What is the answer of ";
		cout << number1 << " X " << number2 << " ? : ";
		cin >> userAnswer;

		//Compare answer
		actualAnswer = number1 * number2;
		if (userAnswer == actualAnswer)
			cout << "Congratulation";
		else
			cout << "The correct answer is " << actualAnswer;

		//Ask user to continue answering question
		cout << "Do you want to continue? (Y|N): ";
		cin >> choice;
	}while (choice == 'Y'); // End repetition
	return 0;
}