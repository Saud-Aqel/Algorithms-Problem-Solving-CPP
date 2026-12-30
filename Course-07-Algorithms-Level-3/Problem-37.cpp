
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

int main()
{
	vector <string>vString= SplitFunction(ReadString(), " ");
	
	cout << "Tokens = " << vString.size() << endl;
	
	for (string& S : vString)
	{
		cout << S << endl;
	}


	system("pause>0");

}
