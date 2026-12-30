#pragma warning(disable :4996)

#include<ctime>
#include<iostream>

using namespace std;

struct sDate {
	short sDay;
	short sDay2;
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

short DayOfWeekOrder(sDate Date)
{
	return DayOfWeekOrder(Date.sDay, Date.sMonth, Date.sYear);
}

string DayShortName(short DayOfWeekOrder)
{
	string Days[] = { "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat" };
	return Days[DayOfWeekOrder];

}

sDate GetSystemDate()
{
	sDate Date;
	time_t t = time(0);
	tm* now = localtime(&t);

	Date.sYear = now->tm_year + 1900;
	Date.sMonth = now->tm_mon + 1;
	Date.sDay = now->tm_mday;
	
	return Date;
}

short IsEndOfWeek(sDate Date)
{
	return DayOfWeekOrder(Date) == 6;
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

short DaysUntilTheEndOfWeek(sDate Date)
{
	return 6-DayOfWeekOrder(Date);
}

short DaysUntilTheEndOfMonth(sDate Date)
{
	sDate EndOfMonthDate;
	EndOfMonthDate.sDay = NumberOfDaysInMonth(Date.sMonth, Date.sYear);
	EndOfMonthDate.sMonth = Date.sMonth;
	EndOfMonthDate.sYear = Date.sYear;
	return GetDiffereneceInDays(Date, EndOfMonthDate, true);
}

int DaysUntilTheEndOfYear(sDate Date)
{
	sDate EndOfMonthYear;
	EndOfMonthYear.sDay = 31;
	EndOfMonthYear.sMonth = 12;
	EndOfMonthYear.sYear = Date.sYear;
	return GetDiffereneceInDays(Date, EndOfMonthYear, true);
}

int main()
{
	sDate Date;
	
	Date = GetSystemDate();
	short EndWeek ;
	short EndMonth = NumberOfDaysInMonth(Date.sMonth, Date.sYear);
	EndWeek = 6 - DayOfWeekOrder(Date);
	EndMonth -= Date.sDay;
	

	cout << "Today is: " << DayShortName(DayOfWeekOrder(Date)) << " , " 
		<< Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	//----------------------------
	cout << "\nIs it End of Week?" << endl;
	if (IsEndOfWeek(Date))
		cout << "Yes, Saturday, it's End of Week." << endl;
	else
		cout << "NO it's NOT end of week" << endl;
	//----------------------------
	cout << "\nIs it Weekend?" << endl;
	if (IsWeekEnd(Date))
		cout << "Yes, it is Weekend." << endl;
	else
		cout << "NO today is "<< DayShortName(DayOfWeekOrder(Date)) << ", NOT a Weekend" << endl;
	//----------------------------
	cout << "\nIs it Business Day?" << endl;
	if (IsBusiness(Date))
		cout << "Yes, it is  Business Day." << endl;
	else
		cout << "NO it is NOT  Business Day" << endl;
	//----------------------------

	cout << "\nDays until end of week : " << 
		DaysUntilTheEndOfWeek(Date) << endl;
	//----------------------------
	cout << "\nDays until end of mont : " << 
		DaysUntilTheEndOfMonth(Date) << endl;
	//----------------------------
	cout << "\nDays until end of year : " << 
		DaysUntilTheEndOfYear(Date) << endl;
	//----------------------------

	return 0;
}