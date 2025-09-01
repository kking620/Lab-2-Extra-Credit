#ifndef NUMBERARRAY_H_INCLUDED
#define NUMBERARRAY_H_INCLUDED

//creates the class for the user generated NumberArray
class NumberArray
{
private:
	double* arrayPointer;
	int size;

public:
	//prototype constructor and destructor functions of the NumberArray function respectively
	NumberArray(int);
	~NumberArray();
	
	//prototype functions that mutate, access, average, finds the highest, and finds the lowest value within the nunmber array
	void setCell(int, double);
	int getCell(int);
	double getAverage();
	double getHighest();
	double getLowest();
};

#endif