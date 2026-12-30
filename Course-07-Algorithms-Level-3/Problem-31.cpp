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

char InvertLetterCase(char Ch1)
{
	return isupper(Ch1) ? tolower(Ch1) : toupper(Ch1);
}

short CountLetter(string S1, char Letter, bool MatchCase = true)
{
	short Count = 0;
	for (int i = 0; i < S1.length(); i++)
	{
		if (MatchCase)
		{
			if (S1[i] == Letter)
				Count++;
		}

		else
		{
			if (tolower(S1[i]) == tolower(Letter))
				Count++;
		}

	}
	return Count;
}


int main()
{
	string S1 = ReadString();
	char ch1 = ReadChar();

	cout << "\n\nLetter '" << ch1 << "' Count = " << CountLetter(S1, ch1) << endl;


	cout << "Letter '" << ch1 << "' Or '" << InvertLetterCase(ch1) << "' Count = " << CountLetter(S1, ch1, false) << endl;



	system("pause>0");

}
