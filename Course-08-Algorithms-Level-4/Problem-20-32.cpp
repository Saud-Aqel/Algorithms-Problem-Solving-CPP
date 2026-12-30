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

sDate IncreaseDateByXDays(short Days, sDate Date)
{
	for (int i = 1; i <= Days; i++)
	{
		Date = IncreaseDateByOneDay(Date);
	}
	return Date;
}

sDate IncreaseDateByOneWeek(sDate Date)
{

	for (int i = 1; i <= 7; i++)
	{
		Date = IncreaseDateByOneDay(Date);
	}
	return Date;
}

sDate IncreaseDateByXWeeks(short Weeks, sDate Date)
{
	for (int i = 1; i <= Weeks; i++)
	{
		Date = IncreaseDateByOneWeek(Date);
	}
	return Date;
}

sDate IncreaseDateByOneMonth(sDate Date)
{
	if (Date.sMonth == 12)
	{
		Date.sMonth = 1;
		Date.sYear++;
	}

	else
	{
		Date.sMonth++;
	}


	short NumberOfDaysInCurrentMonth = NumberOfDaysInMonth(Date.sMonth, Date.sYear);
	if (Date.sDay > NumberOfDaysInCurrentMonth)
	{
		Date.sDay = NumberOfDaysInCurrentMonth;
	}

	return Date;
}

sDate IncreaseDateByXMonths(short Months, sDate Date)
{
	for (int i = 1; i <= Months; i++)
	{
		Date = IncreaseDateByOneMonth(Date);
	}
	return Date;
}

sDate IncreaseDateByOneYear(sDate Date)
{
	Date.sYear++;
	return Date;
}

sDate IncreaseDateByXYears(short Years, sDate Date)
{
	for (int i = 1; i <= Years; i++)
	{
		Date = IncreaseDateByOneYear(Date);
	}
	return Date;
}

sDate IncreaseDateByXYearsFaster(short Years, sDate Date)
{
	Date.sYear += Years;
	return Date;
}

sDate IncreaseDateByOneDecade(sDate Date)
{

	Date.sYear += 10;

	return Date;
}

sDate IncreaseDateByXDecades(short Decades, sDate Date)
{
	for (int i = 1; i <= Decades * 10; i++)
	{
		Date = IncreaseDateByOneYear(Date);
	}
	return Date;
}

sDate IncreaseDateByXDecadesFaster(short Decades, sDate Date)
{
	Date.sYear += Decades * 10;
	return Date;
}

sDate IncreaseDateByOneCentury(sDate Date)
{
	Date.sYear += 100;
	return Date;
}

sDate IncreaseDateByOneMillennlum(short Millennlum, sDate Date)
{
	Date.sYear += 1000;
	return Date;
}

int main()
{
	sDate Date = ReadFullDate();

	cout << "\nDate After:\n";

	Date = IncreaseDateByOneDay(Date);
	cout << "\n01-Adding one day is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXDays(10, Date);
	cout << "02-Adding 10 days is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByOneWeek(Date);
	cout << "03-Adding one week is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXWeeks(10, Date);
	cout << "04-Adding 10 week is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByOneMonth(Date);
	cout << "05-Adding one month is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXMonths(5, Date);
	cout << "06-Adding 5 months is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByOneYear(Date);
	cout << "07-Adding one year is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXYears(10, Date);
	cout << "08-Adding 10 years is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXYearsFaster(10, Date);
	cout << "09-Adding 10 years (faster) is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByOneDecade(Date);
	cout << "10-Adding one decate is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXDecades(10, Date);
	cout << "11-Adding 10 decates is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByXDecadesFaster(10, Date);
	cout << "12-Adding 10 decates (faster) is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByOneCentury(Date);
	cout << "13-Adding one century is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	Date = IncreaseDateByOneMillennlum(10, Date);
	cout << "12-Adding one Millennlum is: " << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	system("pause");
	return 0;
}