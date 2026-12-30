#include <iostream>
using namespace std;

string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

bool IsVowelLetter(char ch1)
{
	ch1 = tolower(ch1);
	return((ch1 == 'a') || (ch1 == 'e') || (ch1 == 'i') || (ch1 == 'o') || (ch1 == 'u'));
}

short CountVowel(string S1)
{
	short Count = 0;
	for (int i = 0; i < S1.length(); i++)
	{
		if (IsVowelLetter(S1[i]))
			Count++;

	}
	return Count;
}
int main()
{
	string S1 = ReadString();

	cout << "\nNumber of vowels is: " << CountVowel(S1) << endl;

	system("pause>0");

}