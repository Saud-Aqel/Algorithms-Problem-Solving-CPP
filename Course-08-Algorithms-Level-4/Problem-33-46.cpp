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

sDate DecreaseDateByOneDay(sDate Date)
{
	if (Date.sDay==1)
	{
		if (Date.sMonth==1)
		{
			Date.sMonth = 12;
			Date.sDay = 31;
			Date.sYear--;
		}
		else
		{
			Date.sDay = NumberOfDaysInMonth(Date.sMonth, Date.sYear);
			Date.sMonth--;
		}
	}

	else
	{
		Date.sDay--;
	}

	return Date;
}

sDate DecreaseDateByXDays(short Days, sDate Date)
{
	for (short i = 1; i <= Days; i++)
	{
		Date = DecreaseDateByOneDay(Date);
	}
	return Date;
}

sDate DecreaseDateByOneWeek(sDate Date)
{

	for (int i = 1; i <= 7; i++)
	{
		Date = DecreaseDateByOneDay(Date);
	}
	return Date;
}

sDate DecreaseDateByXWeeks(short Weeks, sDate Date)
{
	for (int i = 1; i <= Weeks; i++)
	{
		Date = DecreaseDateByOneWeek(Date);
	}
	return Date;
}

sDate DecreaseDateByOneMonth(sDate Date)
{
	if (Date.sMonth == 1)
	{
		Date.sMonth = 12;
		Date.sYear--;
	}

	else
	{
		Date.sMonth--;
	}


	short NumberOfDaysInCurrentMonth = NumberOfDaysInMonth(Date.sMonth, Date.sYear);
	if (Date.sDay > NumberOfDaysInCurrentMonth)
	{
		Date.sDay = NumberOfDaysInCurrentMonth;
	}

	return Date;
}

sDate DecreaseDateByXMonths(short Months, sDate Date)
{
	for (int i = 1; i <= Months; i++)
	{
		Date = DecreaseDateByOneMonth(Date);
	}
	return Date;
}

sDate DecreaseDateByOneYear(sDate Date)
{
	Date.sYear--;
	return Date;
}

sDate DecreaseDateByXYears(short Years, sDate Date)
{
	for (int i = 1; i <= Years; i++)
	{
		Date = DecreaseDateByOneYear(Date);
	}
	return Date;
}

sDate DecreaseDateByXYearsFaster(short Years, sDate Date)
{
	Date.sYear -= Years;
	return Date;
}

sDate DecreaseDateByOneDecade(sDate Date)
{

	Date.sYear -= 10;

	return Date;
}

sDate DecreaseDateByXDecades(short Decades, sDate Date)
{
	for (int i = 1; i <= Decades * 10; i++)
	{
		Date = DecreaseDateByOneYear(Date);
	}
	return Date;
}

sDate DecreaseDateByXDecadesFaster(short Decades, sDate Date)
{
	Date.sYear -= Decades * 10;
	return Date;
}

sDate DecreaseDateByOneCentury(sDate Date)
{
	Date.sYear -= 100;
	return Date;
}

sDate DecreaseDateByOneMillennlum(short Millennlum, sDate Date)
{
	Date.sYear -= 1000;
	return Date;
}

int main()
{
	sDate Date = ReadFullDate();

	cout << "\nDate After:\n";

	Date = DecreaseDateByOneDay(Date);
	cout << "\n01-Subtracting one day is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXDays(10, Date);
	cout << "02-Subtracting 10 days is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByOneWeek(Date);
	cout << "03-Subtracting one week is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXWeeks(10, Date);
	cout << "04-Subtracting 10 week is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByOneMonth(Date);
	cout << "05-Subtracting one month is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXMonths(5, Date);
	cout << "06-Subtracting 5 months is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByOneYear(Date);
	cout << "07-Subtracting one year is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXYears(10, Date);
	cout << "08-Subtracting 10 years is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXYearsFaster(10, Date);
	cout << "09-Subtracting 10 years (faster) is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByOneDecade(Date);
	cout << "10-Subtracting one decate is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXDecades(10, Date);
	cout << "11-Subtracting 10 decates is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByXDecadesFaster(10, Date);
	cout << "12-Subtracting 10 decates (faster) is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByOneCentury(Date);
	cout << "13-Subtracting one century is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = DecreaseDateByOneMillennlum(10, Date);
	cout << "12-Subtracting one Millennlum is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	system("pause");
	return 0;
}