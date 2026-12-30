#include <iostream>
using namespace std;

char ReadChar()
{
	char Ch1;
	cout << "Please Enter a Character?\n";
	cin >> Ch1;
	return Ch1;
}

char InvertLetterCase(char ch1)
{
	return isupper(ch1) ? tolower(ch1) : toupper(ch1);
}

bool IsVowelLetter(char ch1)
{
	ch1 = tolower(ch1);
	return((ch1 == 'a') || (ch1 == 'e') || (ch1 == 'i') || (ch1 == 'o') || (ch1 == 'u'));
}
int main()
{
	char ch1 = ReadChar();

	if (IsVowelLetter(ch1))
		cout << "\nYes Letter \'" << ch1 << "\' is vowel\n";
	else
		cout << "\nNo Letter \'" << ch1 << "\' is Not vowel\n";


}