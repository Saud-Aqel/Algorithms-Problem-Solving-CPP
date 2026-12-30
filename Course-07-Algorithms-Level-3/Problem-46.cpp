#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct sClient
{
	string AccountNumber;
	string BinCode;
	string Name;
	string Phone;
	double AccountBalance;

};

vector <string> SplitFunction(string S1, string delim)
{
	short pos = 0;
	string sWord;
	vector <string>vString;

	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != " ")
		{
			vString.push_back(sWord);
		}

		S1.erase(0, pos + delim.length());
	}

	if (sWord != " ")
	{
		vString.push_back(S1);
	}

	return vString;
}


sClient ConvertLineToRecord(string S1, string Seperator = "#//#")
{
	sClient Client;
	
	vector <string> vClientDatta ;

	vClientDatta = SplitFunction(S1, Seperator);

	
	
	Client.AccountNumber = vClientDatta[0];
	Client.BinCode = vClientDatta[1];
	Client.Name = vClientDatta[2];
	Client.Phone = vClientDatta[3];
	Client.AccountBalance = stod(vClientDatta[4]);
	
	return Client;

}

void PrintClientDatat(sClient Client)
{
	cout << "The following is the extracted client record:\n";

	cout << "\nAccount Number  :" << Client.AccountNumber;
	cout << "\nBinCode         :" << Client.BinCode;
	cout << "\nName            :" << Client.Name;
	cout << "\nPhone           :" << Client.Phone;
	cout << "\nAccount Balance :" << Client.AccountBalance;


}

int main()
{
	

	string stLine = "A150#//#1234#//#Mohammed Abu_Hadhoud#//#774590456#//#5270";

	cout << "Line Record is:\n";
	cout << stLine << endl;
	
	sClient Client = ConvertLineToRecord(stLine);

	PrintClientDatat(Client);

	
	
	

	system("pause>0");

}
