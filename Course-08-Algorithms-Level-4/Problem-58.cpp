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
		return enCompareResult::Before;

	if (IsDate1EqualDate2(Date1, Date2))
		return enCompareResult::Equal;

	return enCompareResult::After;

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

int main()
{

	cout << "Enter Period 1" << endl;
	stPeriod Period1 = ReadPeriod();



	cout << "\nEnter Period 2" << endl;
	stPeriod Period2 = ReadPeriod();

	if (IsOverLapPeriods(Period1, Period2))
		cout << "\nYes, Periods OverLap\n";
	else
		cout << "\nNo, Period do not OverLapP\n";
}