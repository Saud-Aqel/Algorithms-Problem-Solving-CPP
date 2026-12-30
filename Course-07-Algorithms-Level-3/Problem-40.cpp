
#include <iostream>
#include <string>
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

string JoineFunction(string Array[4], short Length, string delim)
{
	string S1 = " ";

	for (int i=0; i< Length; i++)
	{
		S1 += (Array[i] + delim);
	}

	return (S1.substr(0, S1.length() - delim.length()));

}


int main()
{
	vector <string>vString = { "Saud", "Mohammed", "Hasan", "Aqel" };

	string ArrayString[4] = {"Saud", "Mohammed", "Hasan", "Aqel"};

	cout << "Vector after join:\n";
	cout << JoineFunction(vString, " ");

	cout << "\n\nArray after join:\n";
	cout << JoineFunction(ArrayString, 4, " ");

	system("pause>0");

}
