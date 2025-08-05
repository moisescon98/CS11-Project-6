/*Author Name: Moises Concepcion
Date: July 20, 2024
Program: ConcepcionProject6
Description: Write a C++ program that asks the user for a ZIP code 
and prints the bar code. This program should include at least four functions
(3 other functions besides the main function).
*/

#include <iostream>
#include <string>

using namespace std;

//Prototypes
int readZip(int zipcode);
void separate(int& d5, int& d4, int& d3, int& d2, int& d1);
int sum(int& d5, int& d4, int& d3, int& d2, int& d1);
void barCodes(int digit);

int main()
{
	//Header
	cout << "Project 6" << endl;
	cout << "Long Beach City College (LBCC)" << endl;
	cout << "Author: Moises Concepcion" << endl;
	cout << "Date: July 20, 2024" << endl;
	cout << "============================" << endl;
	
	//Variable Declaration and Intialization
	int d5 = int();
	int d4 = int();
	int d3 = int();
	int d2 = int();
	int d1 = int();
	int zipcode = int();
	zipcode = readZip(zipcode);

	//Function to separate the digits
	separate(d5, d4, d3, d2, d1);

	//Funciton to calculate the sum of separated digits
	sum(d5, d4, d3, d2, d1);
	
	int check = 1;
	cout << "|";
	//Function to print the barcode 
	barCodes(d1);
	barCodes(d2);
	barCodes(d3);
	barCodes(d4);
	barCodes(d5);
	barCodes(check);
	cout << "|" << endl; 

	return 0;
	system("pause");
}

int readZip(int zipcode)
{
	cout << "Please enter a 5-digit zipcode: ";
	cin >> zipcode;
	return zipcode;
}

void separate(int& d5, int& d4, int& d3, int& d2, int& d1)
{
	int zipcode = 95014;
	
	d5 = zipcode % 10;
	d4 = zipcode / 10 % 10;
	d3 = zipcode / 100 % 10;
	d2 = zipcode / 1000 % 10;
	d1 = zipcode / 10000 % 10;
	
	cout << "d1 = " << d1 << " d2 = " << d2 << " d3 = " << d3 << " d4 = "
		<< d4 << " d5 = " << d5 << endl;
}

int sum(int& d5, int& d4, int& d3, int& d2, int& d1)
{
	int sum = int();
	sum = d1 + d2 + d3 + d4 + d5;
	cout << "Sum of the digits: " << sum << endl;
	return sum;
}

void barCodes(int digit)
{
	switch (digit)
	{
	case 0 :
		cout << "||:::";
		break;
	case 1 :
		cout << ":::||";
		break;
	case 2 :
		cout << "::|:|";
		break;
	case 3 :
		cout << "::||:";
		break;
	case 4 :
		cout << ":|::|";
		break;
	case 5 :
		cout << ":|:|:";
		break;
	case 6 :
		cout << ":||::";
		break;
	case 7 :
		cout << "|:::|";
		break;
	case 8 :
		cout << "|::|:";
		break;
	case 9 :
		cout << "|:|::";
		break;
	default:
		cout << "The digit is invalid";

	 }
}