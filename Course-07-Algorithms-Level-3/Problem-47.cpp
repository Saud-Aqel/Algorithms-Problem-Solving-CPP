#include <iostream>
#include <string>
#include <fstream>

using namespace std;
const string ClientFileName = "D:\\Clients.txt";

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

	cout << "\nEnter Account Number? ";
	getline(cin >> ws, Client.AccountNumber);


	cout << "\nEnter BinCode? ";
	getline(cin, Client.BinCode);


	cout << "\nEnter Name? ";
	getline(cin, Client.Name);

	cout << "\nEnter Phone? ";
	getline(cin, Client.Phone);


	cout << "\nEnter AccountBalance? ";
	cin >> Client.AccountBalance;

	return Client;

}

string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
{
	string stClientRecord = "";
	

	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.BinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance);

	return stClientRecord;

}

void AddDataLineToFile(string ClientFileName, string stDataLine)
{
	fstream ClientFile;
	ClientFile.open(ClientFileName, ios::out | ios::app);

	ClientFile << stDataLine << "\n";

	ClientFile.close();


}

void AddNewClient()
{
	sClient Client;
	Client = ReadNewClient();
	AddDataLineToFile(ClientFileName, ConvertRecordToLine(Client));
}

void AddClient()
{
	
	char AddMore = 'y';
	
	do
	{
		system("cls");
		cout << "Adding New Client:\n";
		AddNewClient();
		
		cout << "\n\nClient Added Successfully, do you want to add more client? ";
		cin >> AddMore;

	} while (AddMore == 'Y' || AddMore == 'y');
}

int main()
{
	AddClient();

	system("pause>0");

}
