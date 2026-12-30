#include<iostream>
using namespace std;

struct sDate {
	short sDay;
	short sMonth;
	short sYear;
};

short DayOfWeekOrder(sDate Date);;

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

bool IsWeekEnd(sDate Date)
{
	short DayIndex = DayOfWeekOrder(Date);
	return (DayIndex == 5 || DayIndex == 6);
}

bool IsBusiness(sDate Date)
{
	return !IsWeekEnd(Date);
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

short CalculateVacationDays(sDate DateFrom, sDate DateTo)
{
	int DayCount = 0;
	while (IsDate1BeforeDate2(DateFrom, DateTo))
	{
		if (IsBusiness(DateFrom))
		{
			DayCount++;
		}
		DateFrom = IncreaseDateByOneDay(DateFrom);

	}
	return  DayCount;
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

short DayOfWeekOrder(short day, short month, short year)
{
	short a = 0, y = 0, m = 0, d = 0;

	a = (14 - month) / 12;
	y = year - a;
	m = month + (12 * a) - 2;

	return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}

short DayOfWeekOrder(sDate Date)
{
	return DayOfWeekOrder(Date.sDay, Date.sMonth, Date.sYear);
}

string DayShortName(short DayOfWeekOrder)
{
	string Days[] = { "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat" };
	return Days[DayOfWeekOrder];
}

int main()
{
	int C = 0;
	cout << "Vacation Starts:\n";
	sDate DateFrom = ReadFullDate();

	cout << "\n\nVacation Ends:\n";
	sDate DateTo = ReadFullDate();

	cout << "\nVacation From: " << DayShortName(DayOfWeekOrder(DateFrom))<<" , "<<
		DateFrom.sDay<<"/"<< DateFrom.sMonth << "/"<< DateFrom.sYear <<endl;
	cout << "Vacation To: " << DayShortName(DayOfWeekOrder(DateTo)) << " , " << 
		DateTo.sDay << "/" << DateTo.sMonth << "/" << DateTo.sYear << endl;

	cout<<"\n\nActucal Vacation Days is: "<< CalculateVacationDays(DateFrom, DateTo) << endl;

}