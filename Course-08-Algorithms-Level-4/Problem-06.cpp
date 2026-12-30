#include<iostream>
using namespace std;

bool IsLeapYear(short Year)
{
	return (Year % 100 != 0 && Year % 4 == 0) || (Year % 400 == 0);

}

short NumberOfDaysinMonth(short Month, short Year)
{
	if (Month < 1 || Month>12)
	{
		return 0;
	}
	int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return  (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month-1];
	
}

short NumberOfHoursinMonth(short Month, short Year)
{
	return NumberOfDaysinMonth(Month, Year) * 24;
}

int NumberOfMinutesinMonthr(short Month, short Year)
{
	return NumberOfHoursinMonth(Month, Year) * 60;
}

int NumberOfSecondsinMonth(short Month, short Year)
{
	return NumberOfMinutesinMonthr(Month, Year) * 60;
}

short ReadYear()
{
	short Year;
	cout << "Please enter a year to check ? ";
	cin >> Year;

	return Year;
}

short ReadMonth()
{
	short Month;
	cout << "\nPlease enter a month to check ? ";
	cin >> Month;

	return Month;
}

int main()
{
	short Year = ReadYear();
	short Month = ReadMonth();

	cout << "\nNumber of Days    in Month [" << Month << "] is " <<
		NumberOfDaysinMonth(Month, Year);

	cout << "\nNumber of Hours   in Month [" << Month << "] is " <<
		NumberOfHoursinMonth(Month, Year);

	cout << "\nNumber of Minutes in Month [" << Month << "] is " <<
		NumberOfMinutesinMonthr(Month, Year);

	cout << "\nNumber of Second  in Month [" << Month << "] is " <<
		NumberOfSecondsinMonth(Month, Year);


	return 0;
}