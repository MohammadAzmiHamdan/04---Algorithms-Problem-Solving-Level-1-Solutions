
#include <iostream>
using namespace std;
enum enOperationType{Add='+',Subtract='-',Multiply='*',Divide='/' };
float ReadNumber(string message)
{
	float number=0;
	cout << message << endl;
	cin >> number;
	return number;



}
enOperationType ReadOType() {

	char operation = '+';
	cout << " Please enter Operation Type (+ , - , * , / )?" << endl;
	cin >> operation;


	return (enOperationType)operation;



}
float calculate(float number1, float number2, enOperationType OpType) {

	switch (OpType) {
	case enOperationType::Add : 
		return number1 + number2;
	case enOperationType::Subtract:
		return number1 - number2;
	case enOperationType::Multiply:
		return number1 * number2;
	case enOperationType::Divide:
		return number1 / number2;
	default:
		return number1 + number2;

       }





}


	int main()
{
		float num1 = ReadNumber("Please enter the first number?\n");
		float num2 = ReadNumber("Please enter the second number?\n");
		enOperationType OpType = ReadOType();
		cout<<endl<<"Result = "<<calculate(num1, num2, OpType)<<endl;


}

