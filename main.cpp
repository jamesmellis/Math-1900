// James Ellis
// Project 2
// Math 1900

#include <iostream>

using namespace std; // I keep the function separate from the main function using plain arrays so we do not require any extra math libraries

int countRoots(double a, double b, double c); // Function prototype

int countRoots(double a, double b, double c) // The function definition
{
	double equation = (b * b) - (4 * a * c); // Calculate the equation to determine the number of roots the equation has.
	if (equation > 0) // If the equation is greater than 0, there are 2 roots
	{
		return 2;
	}
	else if (equation == 0) // If the equation is equal to 0, there is 1 root
	{
		return 1;
	}
	else // If the equation is less than 0, there are no roots
	{ 
		return 0; // this loop runs three times, each time it sends the coefficient to countRoots() and prints the results.
	}
}

int main() // The main function
{
	const int size = 3; // The size of the arrays
	double a[size] = { 1, 1, 1 }; // The coefficients of the quadratic equations a
	double b[size] = { 5, 4, 2 }; // The coefficients of the quadratic equations b
	double c[size] = { 6, 4, 5 }; // The coefficients of the quadratic equations c
	// each position in the array belongs to the same equation, 
	// so a[0], b[0], c[0] is the first equation, a[1], b[1], c[1] is the second equation, and a[2], b[2], c[2] is the third equation.
	for (int i = 0; i < size; i++) // Loop through the arrays
	{
		int roots = countRoots(a[i], b[i], c[i]); // Call the function to determine the number of roots
		cout << "Equation: " // Print the header for the equations
			<< a[i] << "x^2 + " // Print the first part of the equation with coefficient a
			<< b[i] << "x + " // Print the second part of the equation with coefficient b
			<< c[i] << endl; // Print the third part of the equation with coefficient c
		cout << "Number of roots: " << roots << endl; // Print the number of roots
		// looping through the arrays to the designated size [3] printing the number of roots for each equation.

	} // assuming a is not equal to 0, as the user did not specify what to do in that case since this is about quadratic equations

	return 0;
}