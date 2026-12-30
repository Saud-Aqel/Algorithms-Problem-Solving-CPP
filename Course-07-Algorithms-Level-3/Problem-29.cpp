#include <iostream>
using namespace std;

string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

enum enWhatLetterCount {
	CapitalCoun = 0, SmallCount = 1, All = 3
};

short CounAllLetters(string S1, enWhatLetterCount WhatLetterCount = All)
{
	short Count = 0;

	for (int i = 0; i < S1.length(); i++)
	{
		if (WhatLetterCount == CapitalCoun && isupper(S1[i]))
			Count++;
		else if (WhatLetterCount == SmallCount && islower(S1[i]))
			Count++;
	}

	return Count;
}

short CounCapitalLetters(string S1)
{
	short Count = 0;
	for (int i = 0; i < S1.length(); i++)
	{
		if (isupper(S1[i]))
			Count++;
	}

	return Count;
}

short CounSmallLetters(string S1)
{
	short Count = 0;
	for (int i = 0; i < S1.length(); i++)
	{
		if (islower(S1[i]))
			Count++;
	}

	return Count;
}

int main()
{
	string S1 = ReadString();
	enWhatLetterCount WhatLetterCount;
	cout << "\nString Length = " << S1.length() << endl;
	cout << "Capital Letter Count = " << CounCapitalLetters(S1) << endl;
	cout << "Capital Small Count = " << CounSmallLetters(S1) << endl;

	cout << "\n\nMethod 2\n";
	cout << "\nString Length = " << CounAllLetters(S1) << endl;
	cout << "Capital Letter Count = " << CounAllLetters(S1, WhatLetterCount::CapitalCoun) << endl;
	cout << "Capital Small Count = " << CounSmallLetters(S1, WhatLetterCount::SmallCount) << endl;



	system("pause>0");

}
