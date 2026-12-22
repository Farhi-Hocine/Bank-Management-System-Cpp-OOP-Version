
#include <iostream>
#include "clsBankClient.h"
#include "clsInputValidate.h"

using namespace std;


void ReadClientInfo(clsBankClient& Client)
{
	cout << "\nFirst Name       : ";
	Client.FirstName = clsInputValidate::ReadString();

	cout << "\nLast Name        : ";
	Client.LastName = clsInputValidate::ReadString();

	cout << "\nE-mail           : ";
	Client.Email = clsInputValidate::ReadString();

	cout << "\nPhone Number     : ";
	Client.Phone = clsInputValidate::ReadString();

	cout << "\nPin Code         : ";
	Client.PinCode = clsInputValidate::ReadString();

	cout << "\nAccount Balance  : ";
	Client.AccountBalance = clsInputValidate::ReadFloatNumber();
}

void AddNewClient()
{
	cout << "\nPlease Enter the Account Number :";
	string AccountNumber = clsInputValidate::ReadString();

	while (clsBankClient::IsClientExist(AccountNumber))
	{
		cout << "\nThis Client with Account Number (" + AccountNumber + ") is already exist  .";
		cout << "\nEnter a nother Account Number :";
		AccountNumber = clsInputValidate::ReadString();
	}

	clsBankClient NewClient = clsBankClient::GetNewClient(AccountNumber);
	ReadClientInfo(NewClient);

	clsBankClient::enSaveResults Save = NewClient.Save();

	switch (Save)
	{
	case clsBankClient::enSaveResults::svSucceeded :
		cout << "\nThe client is saved successfuly";
		break;

	case clsBankClient::enSaveResults::svFaildEmptyObject:
		cout << "\nThe client is Empty";
		break;

	case clsBankClient::enSaveResults::svFaildAccountNumberExit :
		cout << "\n the client already Exist";
		break;


	}
	 


}
int main()
{
    
	AddNewClient();
    return 0;
}
