#include<iostream>
using namespace std;

struct sDate {
	short sDay;
	short sMonth;
	short sYear;
};

enum enCompareResult {Before=-1, Equal=0 , After=1};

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

enCompareResult CompareDates(sDate Date1, sDate Date2)
{
	if (IsDate1BeforeDate2(Date1, Date2))
		return enCompareResult::Before ;

	if (IsDate1EqualDate2(Date1, Date2))
		return enCompareResult::Equal ;

	return enCompareResult::After;

}

int main()
{	
	cout << "Enter Date1:\n";
	sDate Date1 = ReadFullDate();

	cout << "\nEnter Date2:\n";
	sDate Date2 = ReadFullDate();

	cout << "\nCompare Result = " << CompareDates(Date1, Date2) << endl;

	return 0;

}