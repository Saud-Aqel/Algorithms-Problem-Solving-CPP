#include<iostream>
using namespace std;

struct sTime {
	int Days = 0, Hours = 0, Minutes = 0, Second = 0;
};

bool IsLeapYear(short Year)
{
	return (Year % 100 != 0 && Year % 4 == 0) || (Year % 400 == 0);

}

short ReadYear()
{
	short Year;
	cout << "P;ease enter a year to check ? ";
	cin >> Year;

	return Year;
}

short NumberOfDaysinYear(short Year)
{
	return IsLeapYear(Year) ? 366 : 365;
}

short NumberOfHoursinYear(short Year)
{
	return NumberOfDaysinYear(Year) * 24;
}

int NumberOfMinutesinYear(short Year)
{
	return NumberOfHoursinYear(Year) * 60;
}

int NumberOfSecondsinYear(short Year)
{
	return NumberOfMinutesinYear(Year) * 60;
}


int main()
{
	short Year = ReadYear();

	cout << "\nNumber of Days    in Year [" << Year << "] is " <<
		NumberOfDaysinYear(Year);

	cout << "\nNumber of Hours   in Year [" << Year << "] is " <<
		NumberOfHoursinYear(Year) ;

	cout << "\nNumber of Minutes in Year [" << Year << "] is " <<
		NumberOfMinutesinYear(Year) ;

	cout << "\nNumber of Second  in Year [" << Year << "] is " <<
		NumberOfSecondsinYear(Year) ;


	return 0;
}