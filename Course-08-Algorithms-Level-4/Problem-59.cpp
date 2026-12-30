#include<iostream>
using namespace std;

struct sDate {
	short sDay;
	short sMonth;
	short sYear;
};
struct stPeriod {
	sDate StartDate;
	sDate EndDate;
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

short ReadYear()
{
	short Year;
	cout << "Please enter a year ? ";
	cin >> Year;

	return Year;
}

short ReadMonth()
{
	short Month;
	cout << "Please enter a month ? ";
	cin >> Month;

	return Month;
}

short ReadDay()
{
	short Day;
	cout << "Please enter a Day ? ";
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

bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return ((Date1.sYear < Date2.sYear) ? true : ((Date1.sYear == Date2.sYear) ? (Date1.sMonth < Date2.sMonth ? true : (Date1.sMonth == Date2.sMonth ? Date1.sDay < Date2.sDay : false)) : false));
}

bool IsLastDayInMonth(sDate Date)
{
	return (Date.sDay == NumberOfDaysInMonth(Date.sMonth, Date.sYear));
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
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
	while (IsDate1BeforeDate2(Date1, Date2))
	{
		Day++;
		Date1 = IncreaseDateByOneDay(Date1);

	}
	return IncludeEndDay ? ++Day : Day;
}

short PeriodLengthInDays(stPeriod Period, bool IncludEndDate = false)
{
	return GetDiffereneceInDays(Period.StartDate, Period.EndDate, IncludEndDate);
}

stPeriod ReadPeriod()
{
	stPeriod Period;
	cout << "Vacation Starts:\n";
	Period.StartDate = ReadFullDate();

	cout << "\n\nVacation Ends:\n";
	Period.EndDate = ReadFullDate();

	return Period;
}

int main()
{
	int c = 0;
	cout << "Enter Period 1" << endl;
	stPeriod Period1 = ReadPeriod();

	cout << "\nPeriod Length is: " << PeriodLengthInDays(Period1) << endl;
	cout << "Period Length (Including End Date) is: " << PeriodLengthInDays(Period1, true) << endl;

	system("pause>0");

	return 0;
}