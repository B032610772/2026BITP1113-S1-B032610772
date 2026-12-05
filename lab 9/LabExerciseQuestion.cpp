#include <iostream>
using namespace std;

int main()
{
	const int SIZE = 5;
	char grades[SIZE] = { 'A', 'B', 'C', 'D', 'E' };
	int students[SIZE];

	for (int i = 0; i < SIZE; i++)
	{
		cout << "Enter number of grade " << grades[i] << " students: ";
		cin >> students[i];
	}

	cout << "\n-----GRAPH: NUMBER OF STUDENT BASED ON GRADE-----" << endl;

	for (int i = 0; i < SIZE; i++)
	{
		cout << "Grade: " << grades[i] << "| ";

		for (int star = 0; star < students[i]; star++)
		{
			cout << "*";
		}
		cout << students[i] << endl;
	}
	return 0;
}