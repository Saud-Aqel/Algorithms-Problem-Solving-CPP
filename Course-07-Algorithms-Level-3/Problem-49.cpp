#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <iomanip>

using namespace std;

const string ClientFileName = "D:\\Clients.txt"; //  √ﬂœ „‰ ÊÃÊœ «·„·› ›Ì Â–« «·„”«—

struct sClient
{
    string AccountNumber;
    string BinCode;
    string Name;
    string Phone;
    double AccountBalance;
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

string ReadAccountNumber()
{
    string AccountNumber;
    cout << "Please Enter AccountNumber? ";
    cin >> AccountNumber;
    return AccountNumber;
}

bool FindClientByAccountNumber(string AccountNumber, sClient& Client)
{
    vector<sClient> vClient = LoadClientDataFromFile(ClientFileName);
   
    for (sClient C : vClient)
    {
        if (AccountNumber == C.AccountNumber)
        {
            Client= C;
            return true;
        }
    }
    return false;
}

void PrintClientCard(sClient Client)
{
            cout << "Client.AccountNumber is : " << Client.AccountNumber << endl;
            cout << "Client.BinCode is       : " << Client.BinCode << endl;
            cout << "Client.Name is          : " << Client.Name << endl;
            cout << "Client.Phone is         : " << Client.Phone << endl;
            cout << "Client.AccountBalance is: " << Client.AccountBalance << endl;
 }

int main()
{
    string AccountNumber= ReadAccountNumber();
    sClient Client;

    
    if (FindClientByAccountNumber(AccountNumber, Client))
    {
        cout << "\nThe following are the clientn details\n\n";
        PrintClientCard(Client);
    }
    else
        cout << "\n Client with Account Number ("<< AccountNumber<<") Not Found!\n";

    return 0;
}
