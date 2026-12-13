#include <iostream>
using namespace std;

const int BUS = 3, DAY = 7; //Initialize array size declarators

int menuOperation();//Function prototype
int menuBus(string b[]);//Function prototype
int menuDay(string d[]);//Function prototype
int operation, plateNo, day;
void viewBusDay(int p);//Function prototype
void viewBus(int vB[], string vDay[]);//Function prototype
void viewAll(int vA[][DAY], string bA[], string dA[]);//Function prototype
void viewDay(int vA[][DAY], string bA[], string dA[]);//Function prototype

int main() {
	// Initialize buses plate number
	string busList[BUS] = { "MAW 4572", "WJV 441", "MBV 6560" };
	// Initialize days in a week
	string dayList[DAY] = { "Monday", "Tuesday", "Wednesday",
		"Thursday", "Friday", "Saturday", "Sunday" };
	// Initialize number of passengers
	int passengers[BUS][DAY] = { {40, 35, 37, 32, 44, 44, 44},
		{44, 35, 30, 32, 44, 37, 35}, {40, 40, 40, 40, 40, 40, 40} };
	do {
		operation = menuOperation(); //Choose the operation for the array
		if (operation == 1) {
			//function call: passing the whole 1-D array
			plateNo = menuBus(busList);// get the bus plate number
			//function call: passing the whole 1-D array
			day = menuDay(dayList);//get the day
			//function call: passing individual element of 2-D array
			viewBusDay(passengers[plateNo][day]);
		}
		else if (operation == 2) {
			plateNo = menuBus(busList);//choose the bus
			//function call: passing a row (2-D), whole 1-D array
			viewBus(passengers[plateNo], dayList);
		}
		else if (operation == 3) {
			//function call: passing the whole array
			viewAll(passengers, busList, dayList);
		}
		else if (operation == 4) {
			day = menuDay(dayList);
			viewDay(passengers, busList, dayList);
		}
		else
			cout << "Program terminated";
	} while (operation >= 1 && operation <= 4);
	return 0;
}

//Function defiintion: Choose which data to display
int menuOperation() {
	int choice;
	cout << "\nLIST OF REPORTS\n";
	cout << "1. View number of passengers according to bud and day selected\n";
	cout << "2. View  number of passengers according to bus only\n";
	cout << "3. View all data\n";
	cout << "4. View number of passengers according to day only\n";
	cout << "Press any other key to exit the program\n";
	cout << "Your choice: ";
	cin >> choice;
	return choice;
}

//Function definition: to display list of bus plate numbers
//and let the user choose the bus plate number
int menuBus(string b[]) {
	int choice;
	
		cout << "\nLIST OF BUSES\n";
		//Display plate numbers. Output element-by-element
		for (int i = 0; i < BUS; i++) {
			cout << i + 1 << ". " << b[i] << endl;
		}
		do {
			cout << "Choose the bus: ";
			cin >> choice;
			if (choice < 1 || choice > BUS)
				cout << "Invalid choice. Please try again.";
		} while (choice < 1 || choice > BUS);//loop if invalid input
	return choice - 1; //return the subscript of element
}

//Function definition: to display number of passengers
// for a particular bus and day.
void viewBusDay(int p) {
	cout << "Number of passengers: " << p << " passengers.\n\n";
}

//Function definition: to display list of days in a week
//and let the user choose the day
int menuDay(string d[]) {
	int choice;

		cout << "\nDAYS OF THE WEEK\n";
		//Display days of the week. Output element-by-element
		for (int i = 0; i < DAY; i++) {
			cout << i + 1 << ". " << d[i] << endl;
		}
		do{
			cout << "Choose the day: ";
			cin	>> choice;
			if (choice < 1 || choice > DAY)
				cout << "Invalid choice. Please try again.";
		} while (choice < 1 || choice > DAY);//loop if invalid input
	return choice - 1; //return the subscript of element
}
//Function definition: display number of passengers
//for a particular bus
void viewBus(int vB[], string vDay[]) {
	cout << "Number of passengers in a week.\n";
	int total = 0;
	for (int i = 0; i < DAY; i++) {
		cout << vDay[i] << ": " << vB[i] << " passengers.\n";
		total += vB[i];
	}
	cout << "Total passengers of passngers: " << total << endl;
}
//Part a
//Function definition: display number of passengers
//for all buses in a week
void viewAll(int vA[][DAY], string bA[], string dA[]) {
	int total = 0;

	cout << "Number of passenger: Bus X Day\n";
	for (int i = 0; i < BUS; i++) {

		int busTotal = 0;

		cout << "\nPlate Number: " << bA[i] << endl;//display plate number
		for (int j = 0; j < DAY; j++) {
			//display day and number of passengers
			cout << dA[j] << ": " << vA[i][j] << " passengers.\n";
			busTotal += vA[i][j];
		}
		cout << "Total passengers in a week is " << busTotal <<endl;
		total += busTotal;
	}
	cout << "\nTotal pasangers of all buses in a week is " << total << endl;
}

//Part b
void viewDay(int vA[][DAY], string bA[], string dA[]) {
	int total = 0;
	cout << "\nNumber of passengers in " << dA[day] << endl;

	for (int i = 0; i < BUS; i++) {
		cout << bA[i] << ": " << vA[i][day] << " passengers.\n";
		total += vA[i][day];
	}
	cout << "Total passengers is " << total << endl;
}
