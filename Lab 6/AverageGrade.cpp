#include <iostream>
using namespace std;

int getScore();
double calculateAverage(int total);
void displayResult(double average);
void displayTitle();

int main() {
	int total = 0;
	double average;
	displayTitle();

	for (int i = 0; i < 5; i++) {
		total = total + getScore();
	}
	average = calculateAverage(total);
	displayResult(average);

	return 0;
}

void displayTitle() {
	cout << "Find Average for 5 Scores" << endl;
	cout << "-------------------------" << endl;
	cout << "-------------------------" << endl;
}


int getScore() {
	
	int score;
	do {
		cout << "Enter score: ";
		cin >> score;
		
		if (score < 0 || score > 100)
			cout << "!!!INVALID SCORE" << endl;
	} while (score < 0 || score > 100);

	return score;
}

double calculateAverage(int total) {
	return total / 5.0;
}

void displayResult(double average) {
	char grade;
	if (average >= 80)
		grade = 'A';
	else if (average >= 65)
		grade = 'B';
	else if (average >= 50)
		grade = 'C';
	else if (average >= 40)
		grade = 'D';
	else
		grade = 'F';
	
	cout << "The average score is: " << average << endl;
	cout << "The average rade is: " << grade << endl;
	cout << "-------------------------" << endl;
	cout << "-------------------------" << endl;
}
