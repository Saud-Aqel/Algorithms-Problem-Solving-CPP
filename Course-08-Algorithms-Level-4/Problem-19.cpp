#include<iostream>
using namespace std;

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

struct sDate {
	short sDay;
	short sMonth;
	short sYear;
};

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

sDate ReadFullDate()
{
	sDate Date;
	Date.sDay = ReadDay();
	Date.sMonth = ReadMonth();
	Date.sYear = ReadYear();

	return Date;
}

bool IsLastDayInMonth(sDate Date)
{
	return (Date.sDay == NumberOfDaysInMonth(Date.sMonth, Date.sYear));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return ((Date1.sYear < Date2.sYear) ? true : ((Date1.sYear == Date2.sYear) ? (Date1.sMonth < Date2.sMonth ? true : (Date1.sMonth == Date2.sMonth ? Date1.sDay < Date2.sDay : false)) : false));
}

void SwapDates(sDate& Date1, sDate& Date2)
{
	sDate Temp;

	Temp.sDay = Date1.sDay;
	Temp.sMonth = Date1.sMonth;
	Temp.sYear = Date1.sYear;

	Date1.sDay = Date2.sDay;
	Date1.sMonth = Date2.sMonth;
	Date1.sYear = Date2.sYear;

	Date2.sDay = Temp.sDay;
	Date2.sMonth = Temp.sMonth;
	Date2.sYear = Temp.sYear;
}

sDate IncreaseDateByOneDay(sDate Date)
{
	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.sMonth))
		{
			Date.sMonth = 1;
			Date.sDay = 1;
			Date.sYear++;
		}
		else
		{
			Date.sDay = 1;
			Date.sMonth++;
		}
	}

	else
	{
		Date.sDay++;
	}

	return Date;
}

short GetDiffereneceInDays(sDate Date1, sDate Date2, bool IncludeEndDay = false)
{
	int Day = 0;
	short SwapFlagValue = 1;



	if (!IsDate1BeforeDate2(Date1, Date2))
	{
		SwapDates(Date1, Date2);
		SwapFlagValue = -1;
	}

	while (IsDate1BeforeDate2(Date1, Date2))
	{
		Day++;
		Date1 = IncreaseDateByOneDay(Date1);

	}


	return IncludeEndDay ? ++Day * SwapFlagValue : Day * SwapFlagValue;
}

int main()
{
	sDate Date1 = ReadFullDate();
	sDate Date2 = ReadFullDate();



	cout << "\nDifferenece is: "
		<< GetDiffereneceInDays(Date1, Date2);

	cout << "\nDifferenece (Include End Day) is: "
		<< GetDiffereneceInDays(Date1, Date2, true) << endl;

	system("pause");
	return 0;
}