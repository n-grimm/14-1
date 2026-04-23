/*
File: 14-1.cpp
Author: Nathan Grimm
Date: 23-04-2026
Description: 
Gets a array size then data points to fill that array then sees
what is the average, maximum, and minimum and show that to the user
*/

#include<iostream>
#include <vector>
using namespace std;

double average(double* a, int size);

double* maximum(double* a, int size);

double* minimum(double* a, int size);

int main()
{
	int size = 0;// Holds the size of the array
	vector<double> array; // Holds all values in array
	double avg = 0;// Holds the value of the average
	double min = 0;// Holds the value of the minimum
	double max = 0;// Holds the value of the maximum

	cout << "Enter Size of Array: ";//Gets array size
	cin >> size;
	cout << "Enter " << size << " floating-point values: ";//Gets all values for array
	array.resize(size);
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}
	double* ptrArray = array.data(); // Turns code into address
	avg = average(ptrArray, size);//gets average
	max = *maximum(ptrArray, size);//gets maximum
	min = *minimum(ptrArray, size); // Gets minimum


	return 0;
}
/**
Finds the average of an array
@param a is the array being calculated
@param size is the size of the array
@return the value of the average

*/
double average(double* a, int size)
{
	double sum = 0;
	for (int i = 0; i < size; i++) {
		sum += a[i];
	}
    cout << "Average is: " << sum / size << endl;
	return sum / size;
}

/**
Finds the maximum of the array
@param a is the array being calculated
@param size is the size of the array
@return the maximum value of the array
*/
double* maximum(double* a, int size)
{
    if (size == 0) return NULL;
    double* max = &a[0];   
    int index = 0;
    for (int i = 1; i < size; i++)
    {
        if (a[i] > *max)  
        {
            max = &a[i];   
            index = i;
        }
    }
    cout << "Maximum value is element #" << index << " : " << *max << endl; 
    return max;
}
/**
Finds the minimum of the array
@param a is the array being calculated
@param size is the size of the array
@return the minimum value of the array
*/
double* minimum(double* a, int size)
{
    if (size == 0) return NULL;
    double* min = &a[0];
    int index = 0;
    for (int i = 1; i < size; i++)
    {
        if (a[i] < *min)   
        {
            min = &a[i];   
            index = i;
        }
    }
    cout << "Minimum value is element #" << index << " : " << *min << endl; 
    return min;
}