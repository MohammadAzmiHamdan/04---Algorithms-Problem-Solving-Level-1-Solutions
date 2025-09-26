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
	do {

		PINCode = ReadPinCode();
		if (PINCode == "1234")
		{
			return true;

		}
		else {
			cout << "\nWrong PIN\n";  
			system("color 4F");


		}




	} while (PINCode != "1234");


	return false;



}



int main()
{


	if (Login())
	{
		system("color 2F");  
		cout << "\nYour account balance is " << 7500 << '\n';  
	}





	return 0;  




}