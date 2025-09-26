// Problem #25

#include <iostream>
#include <string>
using namespace std;
short ReadAge() {
	short Age;
	cout << "PLease enter your age ? ";
	cin >> Age;return Age;

}
bool ValidateNumberInRange(int Number, int From, int To) {
	return(Number >= From && Number <= To);
}
short ReadUntilAgeBetween(int From, int To) {
	short Age=0;
	do {
		Age=ReadAge();
	} while (!ValidateNumberInRange(Age, From, To));

	return Age;


}
void PrintResult(short Age) {
	cout << "The Age Is : " << Age << endl;
}





int main()
{
	PrintResult(ReadUntilAgeBetween(18, 45));





}