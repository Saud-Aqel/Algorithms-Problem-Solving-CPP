#include<iostream>
using namespace std;

bool IsLeapYear(short Year)
{

	if (Year % 400 == 0)
	{
		return  true;
	}
	else if (Year % 100 == 0)
	{
		return  false;
	}
	else if (Year % 4 == 0)
	{
		return  true;
	}
	else
		return  false;

}

bool IsLeapYears(short Year)
{
	return (Year % 100 != 0 && Year % 4 == 0) ||  (Year % 400 == 0);
 
}

short ReadYear()
{
	short Year;
	cout << "P;ease enter a year to check ? ";
	cin >> Year;

	return Year;
}
int main()
{
	short Year = ReadYear();

	if (IsLeapYear(Year))
		cout << "Yes Year [" << Year << "] is a leap year." << endl;
	else
		cout << "No Year [" << Year << "] is Not a leap year." << endl;

	cout << "\n*****************\n\n";
	if (IsLeapYears(Year))
		cout << "Yes Year [" << Year << "] is a leap year." << endl;
	else
		cout << "No Year [" << Year << "] is Not a leap year." << endl;
}