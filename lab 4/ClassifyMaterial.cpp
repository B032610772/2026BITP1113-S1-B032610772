#include <iostream>
using namespace std;
int main()
{
	double length;//declare variable
	int type; //declare variable to store the type
	cout << "Enter the rejected length (cm): ";//instruction to use
	cin >> length; //read input
	if (length > 0) //input validation 
	{
		if (length <= 30)//slection; 1st choice
			type = 1;
		else if (length > 30 && length <= 50) //selection; 2nd choice
			type = 2;
		else if (length > 50 && length <= 70) //selection; 3rd choice
			type = 3;
		else //selection; last choice
			type = 4;
		cout << "Type : " << type << endl; //output the type

		switch (type) //switch statement to display the type of material
		{
		case 1:
			cout << "Approved to export.\n";
			break;
		case 2:
			cout << "Repair material.\n";
			break;
		case 3:
			cout << "Open selling.\n";
			break;
		case 4:
			cout << "Recycle to community.\n";
			break;
		}
	}
	else //message if invalid input
	{
		cout << "Invalid input.\n";
	}
	return 0;
}