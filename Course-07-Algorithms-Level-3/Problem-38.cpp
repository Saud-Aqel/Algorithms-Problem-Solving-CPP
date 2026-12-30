#include<iostream>
#include<string>

using namespace std;


string TrimLeft(string S1)
{
	for (int i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(i, S1.length() - i);
		}
	}

}

string TrimRight(string S1)
{
	for (int i = S1.length(); i >= 0; i--)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(0, i + 1);
		}
	}

}

string Trim(string S1)
{
	return (TrimLeft(TrimRight(S1)));
}


int main()
{
	string S1 = "     Saud Mohammed     ";

	cout << S1 << endl;
	cout << "Trim Left:: " << TrimLeft(S1) << endl;
	cout << "TrimRight:: " << TrimRight(S1) << endl;
	cout << "Trim      :: " << Trim(S1) << endl;





}