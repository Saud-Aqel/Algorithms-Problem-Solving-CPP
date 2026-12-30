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

// œ«·… · ﬁ”Ì„ «·‰’ Õ”» ›«’· „Õœœ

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

    if (S1 != " ")
    {
        vString.push_back(S1);
    }

    return vString;
}

//  ÕÊÌ· «·”ÿ— ≈·Ï ”Ã· „‰ ‰Ê⁄ sClient
sClient ConvertLineToRecord(string S1, string Seperator = "#//#")
{
    sClient Client;
    vector<string> vClientData = SplitFunction(S1, Seperator);

    Client.AccountNumber = vClientData[0];
    Client.BinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);


    return Client;
}

//  Õ„Ì· «·»Ì«‰«  „‰ „·› «·⁄„·«¡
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

// ÿ»«⁄… ”Ã· ⁄„Ì· Ê«Õœ
void PrintClientRecord(sClient Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(10) << left << Client.BinCode;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << fixed << setprecision(2) << setw(12) << left << Client.AccountBalance;
}

// ÿ»«⁄… Ã„Ì⁄ »Ì«‰«  «·⁄„·«¡
void PrintsAllClientData(vector<sClient> vsClient)
{
    cout << "\n\t\t\t\t\tClient List (" << vsClient.size() << ") Client(s).";
    cout << "\n_______________________________________________________________________________________________\n";

    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________________________________________________\n";

    for (sClient Client : vsClient)
    {
        PrintClientRecord(Client);
        cout << endl;
    }
}

int main()
{
    vector<sClient> vClient = LoadClientDataFromFile(ClientFileName);
    PrintsAllClientData(vClient);

    return 0;
}
