#include <iostream>
#include <string>
using namespace std;

//declare the size declarator for array as constant
const int PERSON = 3, MONTH = 4;

int main() {
	//Create Parallel Arrays
	//to link the salepersons name and their sales
	//Subscript 0 for 1D and row 0 for 2D represent first salesperson
	//2nd salesperson: Subscript 1 & Row 1
	//3rd salesperson: Subscript 2 & Row 2
	//Columns of 2D array represent the months
	string name[PERSON]; //declare 1D array. Store salespersons name
	int sales[PERSON][MONTH]; //declare 2D array. Store sales
	int total = 0; //declare variable to store total sales

	//Input elements for name and sales arrays
	for (int row = 0; row < PERSON; row++) {
		cout << "Salesperson Name: ";
		getline(cin, name[row]);//receive sales
		for (int col = 0; col < MONTH; col++) {
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col];//receive sales
		}
		cout << endl;
		//to clear one or more characters from the input buffer
		cin.ignore();
	}

	//Calculate and display total sales for each salesperson
	cout << "------------SUMMARY--------------\n";
	for (int row = 0; row < PERSON; row++) {
		cout << "Total Sales (" << name[row] << ") is ";//display name
		int total = 0; //set total to zero for each salesperson
		for (int col = 0; col < MONTH; col++) {
			total += sales[row][col];
		}
		cout << total << endl;//display total sales
	}
	return 0;
}