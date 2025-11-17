// Programmer name: Isaac Torres
// Date: October 12, 2025
// Assignment: Chapter 4 - Exercise 1
// Requirements:
// Write a program that asks the user to enter two numbers, then uses the conditional
// operation to determine which number is the larger and which is the smaller, and broken into 3 modules


#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Declare variables
	int num1, num2;

	// Ask user to enter two numbers
	cout << "Enter first number: ";
	cin >> num1;
	cout << "Enter second number: ";
	cin >> num2;

	// Determine larger and smaller using conditional operator
	int larger = (num1 > num2) ? num1 : num2;
	int smaller = (num1 < num2) ? num1 : num2;

	// Display results
	cout << "The larger number is: " << larger << endl;
	cout << "The smaller number is: " << smaller << endl;

	return 0;

}