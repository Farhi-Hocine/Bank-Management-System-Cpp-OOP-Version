
#include <iostream>
#include "clsBankClient.h"
using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Class_Library
*/

int main()
{
	clsBankClient Client1 = clsBankClient::Find("A101");
	Client1.Print();

	return 0;
}
