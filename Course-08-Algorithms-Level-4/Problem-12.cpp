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

sDate DateAddDays(short Days, sDate Date)
{

	short RemainingDays = Days + NumberOfDaysFromTheBeginingOfTheYear(Date.sDay, Date.sMonth, Date.sYear);
	short MonthDays = 0;


	Date.sMonth = 1;

	while (true)
	{
		if (RemainingDays > MonthDays)
		{
			MonthDays = NumberOfDaysInMonth(Date.sMonth, Date.sYear);
			RemainingDays -= MonthDays;
			Date.sMonth++;

			if (Date.sMonth > 12)
			{
				Date.sMonth = 1;
				Date.sYear++;
			}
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

sDate ReadFullDate()
{
	sDate Date;
	Date.sDay = ReadDay();
	Date.sMonth = ReadMonth();
	Date.sYear = ReadYear();

	return Date;
}

short ReadDaysToAdd()
{
	short AddNumber;
	cout << "Enter how many need to add? ";
	cin >> AddNumber;

	return AddNumber;
}
int main()
{
	sDate Date = ReadFullDate();
	short Days = ReadDaysToAdd();


	Date = DateAddDays(Days, Date);
	cout << "\n\nDate fore [" << Days << "] is: ";
	cout << Date.sDay << "/" << Date.sMonth << "/" << Date.sYear << endl;

	system("pause");
	return 0;
}