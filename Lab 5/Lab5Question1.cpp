#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer;//Declare variables
	char choice; //Declare variable

	
	srand(time(0)); // Initialize random number generator
	
	do {
		//Creat a random question
		//Assign random number within the range of 1 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		//Declare variable to count number of attempts.
		int count = 0;
		actualAnswer = number1 * number2;

		do {
			//Display question and read the answer from user
			cout << "What is the answer of ";
			cout << number1 << " X " << number2 << " ? : ";
			cin >> userAnswer;

			//Compare answer
			actualAnswer = number1 * number2;
			if (userAnswer == actualAnswer)
				cout << "Congratulation";
			else {
				cout << "That's not the correct answer.\n";
				count++;
			}
		} while (userAnswer != actualAnswer && count < 2);

		if (count == 2)
			cout << "The correct answer is " << actualAnswer << endl;

		//Ask user to continue answering question
		cout << "\nDo you want to continue? (Y|N): ";
		cin >> choice;
		cout << endl;
	}while (choice == 'Y');
	return 0;
}