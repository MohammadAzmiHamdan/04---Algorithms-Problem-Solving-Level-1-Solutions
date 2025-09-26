// Problem #01 to #05.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string >
using namespace std;
string ReadName() {
	string name;
	cout << "please enter your name \n";
	getline(cin, name);
	return name;



}
void PrintName(string name) {


	cout << "\n  Your name is  " << name << endl; 


}
enum enNumberType{Odd=1,Even=2};
int ReadNumber() {
	int Num; 
	cout << " please enter number  " << endl;
	cin >> Num;
	return Num;




}
enNumberType CheckNumberType(int Num) {

	int Result = Num % 2;
	
	
	if (Result==0) {
		return enNumberType::Even;

	}else return enNumberType::Odd;





}
void PrintNumberType(enNumberType NumberType) {
	if (NumberType == enNumberType::Even)
		cout << " \nNumber is Even. ";
	else cout << " \nNumber is  Odd. ";

}
struct stInfo {
	short Age;
	bool HasDrivingLicense;
	bool HasRecommendation;

	

};
stInfo ReadInfo() {
	stInfo info;
	cout << " please enter your age " << endl;
	cin >> info.Age;
	cout << "Do you have a driver’s license? (1 for Yes, 0 for No)" << endl;
	cin >> info.HasDrivingLicense;
	cout << "Do you have Recommendation? (1 for Yes, 0 for No)" << endl;
	cin >> info.HasRecommendation;
	return info;



}
bool isAccepted(stInfo info) {
	if (info.HasRecommendation) {
		return true;
	}
	else {
		return (info.Age > 21 && info.HasDrivingLicense);
	}


}
void PrintResult(bool IsAccepted) {
	if (IsAccepted)
		cout << "\nHired";
	else cout << "\nRejected";



}

int main()
{
	//PrintName(ReadName());
	//PrintName(" coco "); 
	//PrintNumberType(CheckNumberType(ReadNumber()));
	//PrintResult(isAccepted(ReadInfo()));





















































}

