#include <iostream>
#include <string>

using namespace std;

struct sClient
{
	string AccountNumber;
	string BinCode;
	string Name;
	string Phone;
	double AccountBalance;

};

sClient ReadNewClient()
{
	sClient Client;

	cout << "Enter Account Number? ";
	getline(cin, Client.AccountNumber);
	

	cout << "Enter BinCode? ";
	getline(cin, Client.BinCode);
	

	cout << "Enter Name? ";
	getline(cin, Client.Name);

	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	

	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;

	return Client;

}

string ConvertRecordToLine(sClient Client, string Seperator = "//#")
{
	string stClientRecord = " ";

	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.BinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance) ;

	return stClientRecord;

}

int main()
{
	sClient Client;

	cout << "Please Enter Client Data:\n\n";

	Client = ReadNewClient();

	cout << "\n\nClient Record for Saving is:\n ";
	cout<< ConvertRecordToLine(Client) ;

	

	system("pause>0");

}
