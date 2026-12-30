
#include <iostream>
#include <string>
#include <vector>

using namespace std;


string LowerAllString(string S1)
{

	for (int i = 0; i < S1.length(); i++)
	{

		S1[i] = tolower(S1[i]);



	}

	return S1;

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

string JoineFunction(vector <string> vString, string delim)
{
	string S1 = " ";

	for (string& S : vString)
	{
		S1 += (S + delim);
	}

	return (S1.substr(0, S1.length() - delim.length()));

}


string ReplaceUsinSplitFunctions(string S1, string StringToReplace, string ReplaceTo, bool Match = true)
{
	vector <string> vString = SplitFunction(S1, " ");
	for (string& s : vString)
	{
		if (Match)
		{
			if (s == StringToReplace)
			{
				s = ReplaceTo;
			}

		}

		else
		{
			if (LowerAllString(s) == LowerAllString(StringToReplace))
			{
				s = ReplaceTo;
			}
		}
	}

	return JoineFunction(vString, " ");
}

int main()
{
	string S1 = "Welcome to Jordan , Jordan is a nice country";
	string StringToReplace = "jordan";
	string ReplaceTo = "Yemen";
	cout << "Original String \n";
	cout << S1 << endl;

	cout << "\n\nReplace NOT Match Cases \n";
	cout << ReplaceUsinSplitFunctions(S1, StringToReplace, ReplaceTo) << endl;

	cout << "\nReplace  Match Cases \n";
	cout << ReplaceUsinSplitFunctions(S1, StringToReplace, ReplaceTo, false) << endl;




	system("pause>0");

}
