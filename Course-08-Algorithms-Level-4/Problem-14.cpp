#include<iostream>
using namespace std;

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

bool IsDate1EqualDate2(sDate Date1, sDate Date2)
{
	return  (Date1.sYear == Date2.sYear)? ( (Date1.sMonth == Date2.sMonth) ? (Date1.sDay == Date2.sDay):false):false;
}
int main()
{
	sDate Date1 = ReadFullDate();
	sDate Date2 = ReadFullDate();

	if (IsDate1EqualDate2(Date1, Date2))
		cout << "Yes, Date1 is Equal to Date2.\n";

	else
		cout << "No, Date1 is NOT Equal to Date2.\n";


	system("pause");
	return 0;
}