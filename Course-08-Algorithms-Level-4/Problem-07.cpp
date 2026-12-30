#include<iostream>
using namespace std;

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

short ReadDay()
{
	short Day;
	cout << "\nPlease enter a day to check ? ";
	cin >> Day;

	return Day;
}

short DayOfWeekOrder(short day, short month, short year)
{
	short a = 0, y = 0, m = 0, d = 0;

	a = (14 - month) / 12;
	y = year - a;
	m = month + (12 * a) - 2;

	return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}

string DayShortName(short DayOfWeekOrder)
{
	string Days[] = { "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat" };
	return Days[DayOfWeekOrder] ;

}

int main()
{
	short Year = ReadYear();
	short Month = ReadMonth();
	short Day = ReadDay();

	cout << "Date     : " << Day << "/" << Month << "/" << Year << endl;
	cout << "Day Order : " << DayOfWeekOrder(Day, Month, Year) << endl;
	cout << "Day Name  : " << DayShortName(DayOfWeekOrder(Day, Month, Year)) << endl;

	return 0;
}