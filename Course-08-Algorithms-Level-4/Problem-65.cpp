#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct sDate {
	int sDay;
	int sMonth;
	int sYear;
};

string ReadString(string Message)
{
	string DateString;
	cout << Message;
	getline(cin >> ws, DateString);

	return DateString;
}

vector <string> SplitFunction(string S1, string delim)
{
	short pos = 0;
	string sWord;
	vector <string>vString;

	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != " ")
		{
			vString.push_back(sWord);
		}

		S1.erase(0, pos + delim.length());
	}

	if (sWord != " ")
	{
		vString.push_back(S1);
	}

	return vString;
}

sDate StringToDate(string DateString)
{
	sDate Date;
	vector <string> vDate;

	vDate = SplitFunction(DateString, "/");
	Date.sDay = stoi(vDate[0]);
	Date.sMonth = stoi(vDate[1]);
	Date.sYear = stoi(vDate[2]);

	return Date;
}

string DateToString(sDate Date)
{
	return to_string(Date.sDay) + "/" + to_string(Date.sMonth) + "/" + to_string(Date.sYear);
}

string ReplaceWordInString(string S1, string StringToReplace, string ReplaceTo)
{

	short pos = S1.find(StringToReplace);

	while (pos != std::string::npos)
	{
		S1.replace(pos, StringToReplace.length(), ReplaceTo);

		pos = S1.find(StringToReplace);
	}
	return S1;
}

string FormatDate(sDate Date, string DateFormat="dd/mm/yyyy")
{
	string FormatDateString = "";

	FormatDateString = ReplaceWordInString(DateFormat, "dd", to_string(Date.sDay));
	FormatDateString = ReplaceWordInString(FormatDateString, "mm", to_string(Date.sMonth));
	FormatDateString = ReplaceWordInString(FormatDateString, "yyyy", to_string(Date.sYear));

		return FormatDateString;
}


int main()
{
	string DateString;
	DateString = ReadString("Please enter Date dd/mm/yyyy? ");

	sDate Date = StringToDate(DateString);

	cout << "\n" << FormatDate(Date) << "\n";
	cout << "\n" << FormatDate(Date, "mm/dd/yyyy") << "\n";
	cout << "\n" << FormatDate(Date, "mm-dd-yyyy") << "\n";
	cout << "\n" << FormatDate(Date, "dd-mm-yyyy") << "\n";
	cout << "\n" << FormatDate(Date, "Day:dd, Month:mm, Year:yyyy") << "\n";


	system("pause>0");
	return 0;
}
