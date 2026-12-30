#include <iostream>
using namespace std;

char ReadChar()
{
	char Ch1;
	cout << "Please Enter Your Char?\n";
	cin >> Ch1;
	return Ch1;
}

char InvertLetterCase(char Ch1)
{
	return isupper(Ch1) ? tolower(Ch1) : toupper(Ch1);
}
int main()
{
	char Ch1 = ReadChar();

	cout << "\nChar after Convertion:\n";
	Ch1 = InvertLetterCase(Ch1);
	cout << Ch1 << endl;


	system("pause>0");

}
