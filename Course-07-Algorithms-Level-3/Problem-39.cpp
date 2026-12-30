
#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
using namespace std;

string JoineFunction(vector <string> vString, string delim)
{
	string S1 = " ";

	for (string& S : vString)
	{
		S1 += (S + delim);
	}

	return (S1.substr(0, S1.length() - delim.length()));

}

int main()
{
	vector <string>vString;

	vString.push_back("Saud");
	vString.push_back("Mohammed");
	vString.push_back("Aqel");

	cout << JoineFunction(vString, " ### ");

	system("pause>0");

}
