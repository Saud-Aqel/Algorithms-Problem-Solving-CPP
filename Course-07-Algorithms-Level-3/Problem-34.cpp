#include <iostream>
#include <iomanip>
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

void PrintVowel(string S1)
{
	cout << "\nVowels in string are: ";
	for (int i = 0; i < S1.length(); i++)
	{
		if (IsVowelLetter(S1[i]))
			cout << S1[i] << "   ";

	}

}
int main()
{
	string S1 = ReadString();


	PrintVowel(S1);

	system("pause>0");

}