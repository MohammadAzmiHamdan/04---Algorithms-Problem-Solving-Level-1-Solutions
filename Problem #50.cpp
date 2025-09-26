// Problem #49.cpp :
#include <iostream>
#include <string>
using namespace std;
string ReadPinCode() {
	string PINCode;
	cout << "Please enter PIN Code?" << endl;
	cin >> PINCode;
	return PINCode;


}
bool Login() {
	string PINCode;
	short Counter = 3;
	do {
		Counter--;
		PINCode = ReadPinCode();
		if (PINCode == "1234")
		{
			return true;

		}
		else {

			cout << "\nWrong PIN, you have " << Counter << " more tries\n";

		}




	} while (Counter>=1&&PINCode != "1234");


	return false;



}



int main()
{


	if (Login())
	{
		system("color 2F");
		cout << "\nYour account balance is " << 7500 << '\n';
	}
	else {

		system("color 4F");  
		cout << "\nYour card is blocked. Call the bank for help.\n";


	}




	return 0;




}