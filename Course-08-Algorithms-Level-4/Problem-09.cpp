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

short DayOfWeekOrder(short day, short month, short year)
{
	short a = 0, y = 0, m = 0, d = 0;

	a = (14 - month) / 12;
	y = year - a;
	m = month + (12 * a) - 2;

	return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}

string MontShortName(short DayOfWeekOrder)
{
	string Days[12] = { "Jan", "Feb", "Mar",
					"Apr", "May", "Jun",
					"Jul", "Agu", "Sep",
					"Oct", "Nov", "Dec" };
	return Days[DayOfWeekOrder - 1];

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
	cout << "\nPlease enter a month ? ";
	cin >> Month;

	return Month;
}

void PrintCalenderOfDays(short Month, short Year)
{
	short NumberOfDays;
	short Current = DayOfWeekOrder(1, Month, Year);

	NumberOfDays = NumberOfDaysInMonth(Month, Year);

	printf("\n ----------------%s----------------\n\n", MontShortName(Month).c_str());

	printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

	int i;

	for (i = 0; i < Current; i++)
	{
		printf("     ");
	}



	for (int j = 1; j <= NumberOfDays; j++)
	{
		printf("%5d", j);
		if (++i == 7)
		{
			i = 0;
			cout << "\n";
		}

	}

	cout << "\n -----------------------------------\n\n";
}

void PrintYearCalnder(int Year)
{

	printf("\n ------------------------------------\n\n");
	printf("          Calender - %d\n", Year);
	printf("\n ------------------------------------\n\n");


	for (short i = 1; i <= 12; i++)
	{
		PrintCalenderOfDays(i, Year);

	}
}

int main()
{
	PrintYearCalnder(ReadYear());

	system("pause");
	return 0;
}