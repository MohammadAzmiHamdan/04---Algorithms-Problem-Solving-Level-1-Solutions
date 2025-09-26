// Problem #06 to #10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
//struct stInfo {
//    string Firstname;
//    string lastName;
//
//
//};
//stInfo ReadInfo() {
//    stInfo info;
//    cout << " please enter your first name:  \n ";
//    cin >> info.Firstname;
//    cout << " plrease enter your last name: \n ";
//    cin >> info.lastName;
//    return info;
//
//
//
//
//}
//string GetFullName(stInfo info,bool  Reversed) {
//    string FullName="";
//        
//    if (Reversed)
//        FullName = info.lastName + " " + info.Firstname;
//    else  
//        FullName = info.Firstname + " " + info.lastName;
//    
//    return FullName;
//
//
//
//}
//void PrintFullName(string name) {
//
//    cout << "\n Your full name is : " << name <<endl;
//
//
//}
//int ReadNumber() {
//
//    int Num;
//    cout << " please enter a number \n ";
//    cin >> Num;
//    return Num;
//}
//float CalcutateHalfNumber(int Num) {
//
//    return (float)Num / 2;
//}
//void PrintResult(float Number) {
//    cout << " The half of " << to_string(Number) << " is : " << to_string(CalcutateHalfNumber(Number));
//
//}
//enum enPassFail{Pass=1,Fail=2};
//int ReadMark() {
//    int Mark;
//    cout << " please enter  a mark : \n";
//    cin >> Mark;return Mark;
//
//
//}
//enPassFail CheckPassFail(int Mark) {
//    if (Mark >= 50)
//
//        return enPassFail::Pass;
//
//    else return 
//
//        enPassFail::Fail;
//
//
//
//
//}
//void PrintResult(int Mark) {
//    if (CheckPassFail(Mark) == enPassFail::Pass)
//        cout << "\n pass ";
//
//    else 
//        cout << "\n fail ";
//
//
//
//
//}
//
void Read3numbers(int& num1, int& num2, int& num3) {
	cout << " please enter number 1\n ";
	cin >> num1;
	cout << " please enter number 2\n ";
	cin >> num2;
	cout << " please enter number 3\n ";
	cin >> num3;

}
int CalculateSumOf3numbers(int num1, int num2, int num3) {

	return num1 + num2 + num3;
}
float alculateAverageOf3Marks(int num1, int num2, int num3) {


	return (float)CalculateSumOf3numbers(num1, num2, num3) / 3;

}
void PrintResult(int Average) {

	cout << " the Average of 3 numbers is : " << Average << endl;

}
int main()
{
  /*  PrintFullName(GetFullName(ReadInfo(),true));*/
	// PrintResult(Readnumber());
   /* PrintResult(ReadMark());*/
	/*int num1, num2, num3;
	Read3numbers(num1, num2, num3);
	PrintResult(alculateAverageOf3Marks(num1, num2, num3));*/

}

