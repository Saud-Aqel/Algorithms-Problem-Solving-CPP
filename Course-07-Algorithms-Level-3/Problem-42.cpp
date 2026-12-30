
#include <iostream>
#include <string>

using namespace std;

string ReplaceWordInString(string S1, string StringToReplace, string ReplaceTo)
{

	short pos = S1.find(StringToReplace);

	while (pos != std::string::npos)
	{
		S1.replace(pos, StringToReplace.length(), ReplaceTo);

		pos = S1.find(StringToReplace);
	}
	return S1;
}


int main()
{
	string S1="Welcome to Jordan , Jordan is a nice country";
	string StringToReplace = "Jordan";
	string ReplaceTo = "Yemen";
	cout << "Original String \n";
	cout << S1 << endl;

	cout << "String after Replace \n";
	cout << ReplaceWordInString(S1, StringToReplace, ReplaceTo) << endl;
	



	system("pause>0");

}
