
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

void Update()
{
	cout << "\nPlease Enter the Account Number :";
	string AccountNumber = clsInputValidate::ReadString();
    
	while (!clsBankClient::IsClientExist(AccountNumber))
	{
		cout << "\nThis Client with Account Number (" + AccountNumber + ") does not exist  .";
		cout << "\nEnter a valid Account Number :";
		AccountNumber = clsInputValidate::ReadString();

	}

	clsBankClient Client = clsBankClient::Find(AccountNumber);
	Client.Print();
	cout << "\n\nUpdate Client Info : ";
	ReadClientInfo(Client);
	clsBankClient::enUpdate Update;
	
	 Update = Client.Save();
	 switch (Update)
	 {
	 case clsBankClient::UpdateError:
		 cout << "\nThe object is empty.";
		 break;

	 case clsBankClient::UpdateSuccess:
		 cout << "\nThe Client is save successfully";
		 break;

	 }


}

int main()
{
	Update();


	
	return 0;
}
