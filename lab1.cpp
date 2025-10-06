/////////////////////////////////////////////////////////////////////
//
// Teammates Names: Dylan Gonzalez and Arnulfo Salazar III 
// Date: 9/9/2025
// Class: CSCI 1470.06
// Semester: Fall 2025
// Instructor: Dr. Jonatan Reyes
//
// Program Name:  Lab 1_Cleaning Service
// Program Description: Asks for users number of rooms and calculates their total
//
/////////////////////////////////////////////////////////////////////


#include <iostream>
using namespace std;
int main() {

	//declaring elements

	int small_rooms;
	int large_rooms;
	float srprice = 25.00;
	float lrprice = 35.00;

	//user input

	cout << "Enter the amount of small rooms :" << endl;
	cin >> small_rooms;
	cout << "Enter the amount of large rooms :" << endl;
	cin >> large_rooms;

	//output of rooms and prices
	cout << "Estimate for Carpet Cleaning Service" << endl;
	cout << "========================================" << endl;
	cout << "Number of small rooms: " << small_rooms << endl;
	cout << "Number of large rooms: " << large_rooms << endl;
	cout << "Price per small room: $" << srprice << endl;
	cout << "Price per large room: $" << lrprice << endl;
	cout << "-----------------------------------------" << endl;

	//total and tax calculations and output
	float total = small_rooms * srprice + large_rooms * lrprice;
	cout << "Total: $" << total << endl;
	float tax = total * .0825;
	cout << "Tax: $" << tax << endl;
	cout << "========================================" << endl;
	float totalWithTax = total + tax;
	cout << "Total with tax: $" << totalWithTax << endl;
	cout << " " << endl;
	cout << "This estimate is valid for 30 days." << endl;
	

	return 0;
}