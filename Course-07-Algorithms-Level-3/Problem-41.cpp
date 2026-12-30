
#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
using namespace std;

string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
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

string ReverseWordsInstring(string S1)
{
	vector <string>vString = SplitFunction(S1, " ");

	string S2 = "";
	vector <string>::iterator iter =vString.end();

	while (iter != vString.begin())
	{
		--iter;

		S2 += *iter + " ";
	}

	S2 =S2.substr(0, S2.length()-1);

	return S2;

}

int main()
{
	string S1=ReadString();
	cout << "\n\nString after reversing words:";
	cout << "\n" << ReverseWordsInstring(S1);
	
	
	
	system("pause>0");

}
