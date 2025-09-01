//Description: This program allows the user to generate an array and input, retrieve, and find the average, highest, and lowest values within the array, using a separate NumberArray class.
//Author: Kristofer King
//COMSC-165-5098
//Date: July 22nd, 2025
//Status: Complete
#include <iostream>
#include "NumberArray.h"

using namespace std;

int main()
{
	//declares variables
	int howMany;
	int count;
	double val;

	//requests the user to input how many numbers will be stored onto the list
	cout << "How many numbers do you want to store? \n";
	cin >> howMany;

	//sends the howMany value to the NumberArray header to set the size of the array
	NumberArray numbers(howMany);

	//requests the user to input each individual number to fill the created array
	cout << "\nEnter the " << howMany << " numbers:\n";
	for (count = 0; count < howMany; count++)
	{
		cout << "\tNumber " << (count + 1) << ": ";
		cin >> val;

		numbers.setCell(count, val);
	}

	//retrieves and outputs each value that was saved in the array and outputs them
	cout << "\n--------------------------------------\n";
	cout << "\nHere are the numbers you entered:\n";
	for (count = 0; count < howMany; count++)
	{
		cout << "Number " << (count + 1) << ": " << numbers.getCell(count) << endl;
	}

	//finds and displays the average, highest value, and lowest value of the array
	cout << "\n--------------------------------------\n";
	cout << "The average of those numbers is: " << numbers.getAverage() << endl;
	cout << "The highest of those numbers is: " << numbers.getHighest() << endl;
	cout << "The lowest of those numbers is: " << numbers.getLowest() << endl << endl;

	return 0;
}