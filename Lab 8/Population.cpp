#include <iostream>
using namespace std;

void getInput(int&, int&, int&, int&);
void computePopulation(int, int, int, int);

int main()
{
	int population, birth, death, years;

	getInput(population, birth, death, years);
	computePopulation(population, birth, death, years);

	return 0;
}

void getInput(int& population, int& birth, int& death, int& years)
{
	do
	{
		cout << "Enter size of a population (Minimum 2): ";
		cin >> population;

		if (population < 2)
		{
			cout << " Invalid Population." << endl;
		}
	} while (population < 2);
	cout << "Enter approximate number of births (Annually): ";
	cin >> birth;

	cout << "Enter approximate number of deaths (Annually): ";
	cin >> death;

	do
	{
		cout << "Enter number of years to display (Minimum 1): ";
		cin >> years;
		if (years < 1)
		{
			cout << " Invalid Years." << endl;
		}
	} while (years < 1);
}
void computePopulation(int population, int birth, int death, int years)
{	
	double birthRate, deathRate;
	
	for (int i = 1; i <= years; i++)
	{
		birthRate = static_cast<double>(birth) / population;
		deathRate = static_cast<double>(death) / population;

		population = static_cast<int>(
			population * (1 + birthRate) * (1 - deathRate));

		cout << "Projected population for year " << i << " is " << population << endl;
			
	}
	
}