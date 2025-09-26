#include <iostream>
#include<string>
using namespace std;
enum enPrime{Prime=1,NotPrime=2};
int ReadPositiveNumber(string message) {
	int num = 0;
	do {
		cout << message << endl;
		cin >> num;

	} while (num <= 0);
	return num;
 }
enPrime CheckPrime(int num) {
	if (num < 2)return enPrime::NotPrime;
	int HalfNum = round(num / 2);
	for (int Counter = 2;Counter <= HalfNum;Counter++)
	{
		if (num % Counter == 0)
			return enPrime::NotPrime;


	}
	return enPrime::Prime;


}
void PrintNumberType(int num) {
	switch (CheckPrime(num)) {
	case enPrime::Prime:cout << "The number is Prime \n";
		break;
	case enPrime::NotPrime: cout << "The number is Not Prime \n";
		break;


	}

}





int main()
{
	PrintNumberType(ReadPositiveNumber("Please enter a positive number?/\n"));



}