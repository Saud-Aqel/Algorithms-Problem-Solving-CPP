#include<iostream>
using namespace std;
int ReadNumber()
{
	int Num;
	cout << "Enter Number ? ";
	cin >> Num;

	return Num;
}

string NumberToTxt(int Number)
{
	if (Number == 0)
	{
		return "";
	}

	if (Number > 0 && Number <= 19)
	{
		string arr[] = { "","One", "Tow","Three", "Four", "Five", "Six", "Seven",
			"Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen",
			"Fiveteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen" };
		return arr[Number] + " ";
	}

	if (Number >= 20 && Number <= 99)
	{
		string arr[] = { "", "", "Towinty","Threrty", "Fourty", "Fivety", "Sixty", "Seventy",
			"Eighty", "Ninety" };

		return arr[Number / 10] + " " + NumberToTxt(Number % 10);

	}

	if (Number >= 100 && Number <= 199)
	{
		return "One Handerd " + NumberToTxt(Number % 100);

	}

	if (Number >= 200 && Number <= 999)
	{
		return NumberToTxt(Number / 100) + "Handerds  " + NumberToTxt(Number % 100);
	}

	if (Number >= 1000 && Number <= 1999)
	{
		return "One Thousand " + NumberToTxt(Number % 1000);

	}

	if (Number >= 2000 && Number <= 999999)
	{
		return NumberToTxt(Number / 1000) + "Thousands  " + NumberToTxt(Number % 1000);
	}

	if (Number >= 1000000 && Number <= 1999999)
	{
		return "One Million " + NumberToTxt(Number % 1000000);

	}

	if (Number >= 2000000 && Number <= 99999999)
	{
		return NumberToTxt(Number / 1000000) + "Millions  " + NumberToTxt(Number % 1000000);
	}

	if (Number >= 1000000000 && Number <= 1999999)
	{
		return "One Billion " + NumberToTxt(Number % 1000000000);

	}
	else
	{
		return NumberToTxt(Number / 1000000000) + "Billion  " + NumberToTxt(Number % 1000000000);
	}


}
int main()
{
	int Number = ReadNumber();
	cout << NumberToTxt(Number) << endl;
}