#include <iostream>
#include "NumberArray.h"

using namespace std;

//NumberArray constructor
NumberArray::NumberArray(int s)
{
	arrayPointer = nullptr;
	arrayPointer = new double[s];
	size = s;
}

//NumberArray destructor
NumberArray::~NumberArray()
{
	if (arrayPointer != nullptr)
	{
		delete[] arrayPointer;
		arrayPointer = nullptr;
	}
}

//function that sets the cell with the user inputted value for that given position in the array
void NumberArray::setCell(int c, double val)
{
	if (arrayPointer != nullptr && c >= 0 && c <= size)
		arrayPointer[c] = val;
	else
	{
		cout << "Invalid cell number\n";
		exit(EXIT_FAILURE);
	}
}

//function that retrieves and returns the value of a given cell within the array
int NumberArray::getCell(int cellNum)
{
	if (cellNum < 0 || cellNum > size)
	{
		cout << "Invalid cell number.\n";
		exit(EXIT_FAILURE);
	}
	return static_cast<int>(arrayPointer[cellNum]);
}

//calculates and returns average value of all of the numbers within the array
double NumberArray::getAverage()
{
	double total = 0;

	for (int count = 0; count < size; count++)
	{
		total += arrayPointer[count];
	}

	return total / size;
}

//finds and returns the highest value within the array
double NumberArray::getHighest()
{
	double highest = arrayPointer[0];

	for (int count = 1; count < size; count++)
	{
		if (arrayPointer[count] > highest)
		{
			highest = arrayPointer[count];
		}
	}

	return highest;
}

//finds and returns the lowest value within the array
double NumberArray::getLowest()
{
	double lowest = arrayPointer[0];

	for (int count = 1; count < size; count++)
	{
		if (arrayPointer[count] < lowest)
		{
			lowest = arrayPointer[count];
		}
	}

	return lowest;
}