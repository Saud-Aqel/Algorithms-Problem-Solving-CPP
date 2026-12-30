#include <iostream>
using namespace std;

string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

char ReadChar()
{
	char Ch1;
	cout << "Please Enter Character?\n";
	cin >> Ch1;
	return Ch1;
}

short CountLetter(string S1, char Letter)
{
	short Count = 0;
	for (int i = 0; i < S1.length(); i++)
	{
		if (S1[i] == Letter)
			Count++;

	}
	return Count;
}

int main()
{
	string S1 = ReadString();
	char ch1 = ReadChar();

	cout << "\n\nLetter '" << ch1 << "' Count = " << CountLetter(S1, ch1) << endl;


	system("pause>0");

}
