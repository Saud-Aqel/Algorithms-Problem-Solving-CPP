#include<iostream>
using namespace std;

struct sDate {
	short sDay;
	short sMonth;
	short sYear;
};

bool IsLeapYear(short Year)
{
	return (Year % 100 != 0 && Year % 4 == 0) || (Year % 400 == 0);

}

short NumberOfDaysInMonth(short Month, short Year)
{
	if (Month < 1 || Month>12)
	{
		return 0;
	}
	int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return  (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];

}

short NumberOfDaysFromTheBeginingOfTheYear(short Day, short Month, short Year)
{
	short TotalDays = 0;
	for (int i = 1; i <= Month - 1; i++)
	{
		TotalDays += NumberOfDaysInMonth(i, Year);
	}

	TotalDays += Day;

	return TotalDays;
}

sDate GetDataFromOrderInYear(short DaysOrderInYear, short Year)
{
	sDate Date;
	short RemainingDays = DaysOrderInYear;
	short MonthDays = 0;

	Date.sYear = Year;
	Date.sMonth = 1;

	while (true)
	{
		if (RemainingDays > MonthDays)
		{
			MonthDays = NumberOfDaysInMonth(Date.sMonth, Year);
			RemainingDays -= MonthDays;
			Date.sMonth++;
		}
		else
		{
			Date.sDay = RemainingDays;
			break;
		}
	}


	return Date;

}


short ReadYear()
{
	short Year;
	cout << "\nPlease enter a year ? ";
	cin >> Year;

	return Year;
}

short ReadMonth()
{
	short Month;
	cout << "\nPlease enter a month ? ";
	cin >> Month;

	return Month;
}

short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day ? ";
	cin >> Day;

	return Day;
}

int main()
{
	short Day = ReadDay();
	short Month = ReadMonth();
	short Year = ReadYear();
	short DaysOrderInYear = NumberOfDaysFromTheBeginingOfTheYear(Day, Month, Year);

	cout << "\n\nNumber Of Days from the begining of the year is " <<
		DaysOrderInYear << endl;


	sDate Date;
	Date = GetDataFromOrderInYear(DaysOrderInYear,Year);
	cout << "\n\nDate fore [" << DaysOrderInYear << "] is: ";
	cout << Date.sDay << "/" << Date.sMonth << "/" << Year ;

	system("pause");
	return 0;
}