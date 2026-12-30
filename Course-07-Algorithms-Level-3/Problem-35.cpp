
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

void PrintEachWordInString(string S1)
{
	string delim = " ";

	cout << "\nYour string words are: \n\n";

	short pos = 0;
	string sWord;

	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != " ")
		{
			cout << sWord << "\n";
		}

		S1.erase(0, pos + delim.length());
	}

	if (sWord != " ")
	{
		cout << S1 << "\n";
	}
}
int main()
{

	PrintEachWordInString(ReadString());


	system("pause>0");

}