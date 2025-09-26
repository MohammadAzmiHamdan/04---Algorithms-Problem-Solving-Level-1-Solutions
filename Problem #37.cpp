
#include <iostream>
#include<string>
using namespace std;
float ReadNumber(string message) {
	float number = 0;
	cout << message << endl;
	cin >> number;
	return number;


}
float SumNumbers() {
	float num = 0;
	float sum = 0;
	int counter = 1;
	num = ReadNumber("please enter a number " + to_string(counter));
	while (num != -99) {

		sum += num;
		counter++;
		
		num = ReadNumber("please enter a number " + to_string(counter));
	}

	return sum;



}
int main()
{
	cout << endl << "Result : "  << SumNumbers();


}