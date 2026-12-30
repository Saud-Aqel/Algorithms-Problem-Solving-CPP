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

enum enCompareResult { Before = -1, Equal = 0, After = 1 };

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

bool IsDate1EqualDate2(sDate Date1, sDate Date2)
{
	return  (Date1.sYear == Date2.sYear) ? ((Date1.sMonth == Date2.sMonth) ? (Date1.sDay == Date2.sDay) : false) : false;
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


stPeriod ReadPeriod()
{
	stPeriod Period;
	cout << "Vacation Starts:\n";
	Period.StartDate = ReadFullDate();

	cout << "\n\nVacation Ends:\n";
	Period.EndDate = ReadFullDate();

	return Period;
}

enCompareResult CompareDates(sDate Date1, sDate Date2)
{
	if (IsDate1BeforeDate2(Date1, Date2))
		return enCompareResult::Before;

	if (IsDate1EqualDate2(Date1, Date2))
		return enCompareResult::Equal;

	return enCompareResult::After;

}

bool IsOverLapPeriods(stPeriod Period1, stPeriod Period2)
{
	if (
		CompareDates(Period1.EndDate, Period2.StartDate) == enCompareResult::Before
		||
		CompareDates(Period1.StartDate, Period2.EndDate) == enCompareResult::After
		)
		return false;
	else
		return true;
}

short PeriodLengthInDays(stPeriod Period, bool IncludEndDate = false)
{
	return GetDiffereneceInDays(Period.StartDate, Period.EndDate, IncludEndDate);
}

bool IsDateInPeriod(sDate Date, stPeriod Period)
{
	return !(CompareDates(Date, Period.StartDate) == enCompareResult::Before
		||
		CompareDates(Date, Period.EndDate) == enCompareResult::After);
}

short OverlapDaysCount(stPeriod Period1, stPeriod Period2, bool IncludEndDate = false)
{
	int Period1Length = PeriodLengthInDays(Period1, true);
	int Period2Length = PeriodLengthInDays(Period2, true);
	int OverLapDays = 0;

	if (!IsOverLapPeriods(Period1, Period2))
		return 0;

	if (Period1Length < Period2Length)
	{
		while (IsDate1BeforeDate2(Period1.StartDate, Period1.EndDate))
		{
			if (IsDateInPeriod(Period1.StartDate, Period2))
				OverLapDays++;

			Period1.StartDate = IncreaseDateByOneDay(Period1.StartDate);
		}
	}

	else
	{
		while (IsDate1BeforeDate2(Period2.StartDate, Period2.EndDate))
		{
			if (IsDateInPeriod(Period2.StartDate, Period1))
				OverLapDays++;

			Period2.StartDate = IncreaseDateByOneDay(Period2.StartDate);
		}
	}

	return OverLapDays;
}

bool IsValidate(sDate Date)
{
	if (Date.sDay < 1 || Date.sDay>31)
		return false;

	if (Date.sMonth < 1 || Date.sMonth>12)
		return false;

	if (Date.sMonth == 2)
	{
		if (IsLeapYear(Date.sYear))
		{
			if (Date.sDay > 29)
				return false;
		}
		else
		{
			if (Date.sDay > 28)
				return false;
		}
	}

	if (Date.sDay > NumberOfDaysInMonth(Date.sMonth, Date.sYear))
		return false;

	return true;
}

int main()
{
	sDate Date = ReadFullDate();

	if (IsValidate(Date))
	{
		cout << "\nYes, Date is Validate Date\n";
	}
	else
		cout << "\nNo, Date is Not Validate Date\n";

	system("pause>0");
	return 0;
}