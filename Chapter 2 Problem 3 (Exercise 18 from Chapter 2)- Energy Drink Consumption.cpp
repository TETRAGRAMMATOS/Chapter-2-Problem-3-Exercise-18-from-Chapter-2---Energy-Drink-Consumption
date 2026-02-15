// Chapter 2 Problem 3 (Exercise 18 from Chapter 2)- Energy Drink Consumption.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	//Energy drink variable
	

	//Input
	const int NUM_SURVEYED = 16500;

	float group1 = .15, //one or more drinks
		group2 = .58, // citrus flavored drinks

		//Process
		group1Total = NUM_SURVEYED * group1,
		group2Total = NUM_SURVEYED * group2;

		//Output
	cout << endl
		<< "Customs surveryed =" <<NUM_SURVEYED << endl
		<< "Group 1 One or more drinks = " << group1Total << " Customers." << endl
		<< "Group 2 Citrus flavored drinks = " << group2Total << " Customers." << endl
		<< endl; 


		return 0;
}