#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <iomanip>

using namespace std;

const string ClientFileName = "D:\\Clients.txt";

struct sClient
{
    string AccountNumber;
    string BinCode;
    string Name;
    string Phone;
    double AccountBalance;
    bool MarkForDelete = false;
};


vector<string> SplitFunction(string S1, string delim)
{
    short pos = 0;
    string sWord;
    vector<string> vString;

    while ((pos = S1.find(delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);
        if (sWord != "")
        {
            vString.push_back(sWord);
        }
        S1.erase(0, pos + delim.length());
    }

    if (S1 != "")
    {
        vString.push_back(S1);
    }

    return vString;
}

sClient ChangeClientRecord(string AccountNumber)
{
	sClient Client;

	
    Client.AccountNumber = AccountNumber;


	cout << "\nEnter BinCode? ";
	getline(cin >> ws, Client.BinCode);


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

sClient ConvertLineToRecord(string S1, string Seperator = "#//#")
{
    sClient Client;
    vector<string> vClientData = SplitFunction(S1, Seperator);

    if (vClientData.size() >= 5)
    {
        Client.AccountNumber = vClientData[0];
        Client.BinCode = vClientData[1];
        Client.Name = vClientData[2];
        Client.Phone = vClientData[3];
        Client.AccountBalance = stod(vClientData[4]);
    }

    return Client;
}

vector<sClient> LoadClientDataFromFile(string FileName)
{
    vector<sClient> vClient;
    fstream MyFile;

    MyFile.open(FileName, ios::in);

    if (MyFile.is_open())
    {
        string Line;
        sClient Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertLineToRecord(Line);
            vClient.push_back(Client);
        }

        MyFile.close();
    }

    return vClient;
}

string ReadClientAccountNumber()
{
    string AccountNumber;
    cout << "Please Enter AccountNumber? ";
    cin >> AccountNumber;
    return AccountNumber;
}

bool FindClientByAccountNumber(string AccountNumber, vector<sClient> vClient, sClient& Client)
{


    for (sClient C : vClient)
    {
        if (AccountNumber == C.AccountNumber)
        {
            Client = C;
            return true;
        }
    }
    return false;
}

void PrintClientCard(sClient Client)
{
    cout << "\n\nClient.AccountNumber is : " << Client.AccountNumber << endl;
    cout << "Client.BinCode is       : " << Client.BinCode << endl;
    cout << "Client.Name is          : " << Client.Name << endl;
    cout << "Client.Phone is         : " << Client.Phone << endl;
    cout << "Client.AccountBalance is: " << Client.AccountBalance << endl;
}

bool MarkClientForDeleteByAccountNumber(string AccountNumber, vector<sClient>& vClient)
{
    for (sClient& C : vClient)
    {
        C.MarkForDelete = true;

        return true;
    }
}

vector<sClient> SaveClientsDataToFile(string FileName, vector<sClient> vClient)
{
    fstream MyFile;

    MyFile.open(FileName, ios::out);

    string DataLine;
    if (MyFile.is_open())
    {
        for (sClient C : vClient)
        {
            if (C.MarkForDelete == false)
            {
                DataLine = ConvertRecordToLine(C);
                MyFile << DataLine << endl;
            }
        }

        MyFile.close();
    }

    return vClient;
}

bool UpdateClientByAccountNumber(string AccountNumber, vector<sClient>& vClients)
{
    sClient Client;
    char answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, vClients, Client))
    {
        PrintClientCard(Client);

        cout << "\n\nAre you sure you want to update this client? y/n ? ";
        cin >> answer;

        if (answer == 'Y' || answer == 'y')
        {
            for (sClient& C : vClients)
            {
                if (C.AccountNumber == AccountNumber)
                {
                    C = ChangeClientRecord(AccountNumber);
                    break;
                }
            }
            
            SaveClientsDataToFile(ClientFileName, vClients);
            

            cout << "\n\nClient Update Successfully." << endl;
            return true;

        }

    }

    else
    {
        cout << "\n Client with Account Number (" << AccountNumber << ") Not Found!\n";

        return false;
    }
}

int main()
{
    vector<sClient> vClients = LoadClientDataFromFile(ClientFileName);
    string AccountNumber = ReadClientAccountNumber();

    UpdateClientByAccountNumber(AccountNumber, vClients);


    return 0;
}
