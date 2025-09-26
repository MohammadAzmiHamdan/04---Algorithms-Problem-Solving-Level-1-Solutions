

#include <iostream>
#include<string>
using namespace std;
void PrintLettersAtoZ() {
    for (int i = 65;i <= 90;i++) {
        cout << (char)i << endl;
    }
}
float ReadPositiveNumber(string Message) {
    float number = 0;
    do {
        cout << Message << endl;
        cin >> number;
    } while (number <= 0);
    return number;
}
float TotalMonths(float LoanAmount, float MonthlyInstallment)
{
    return (float)LoanAmount / MonthlyInstallment;
}
float MonthlyInstallament(float LoanAmount, float HowManyMonths) {
    return (float)HowManyMonths / LoanAmount;
}


int main()
{
    //46
   // PrintLettersAtoZ();

    //47
    /*float LoanAmount = ReadPositiveNumber("Please enter Loan Amount?");
    float MonthlyInstallment = ReadPositiveNumber("Please enter monthly installment?");
    cout << "Total Months : " << TotalMonths(LoanAmount, MonthlyInstallment);*/

    //48
    float LoanAmount = ReadPositiveNumber("Please enter Loan Amount?");
    float HowManyMonths = ReadPositiveNumber("How many months ?");
    cout << "Monthly Installment : " << TotalMonths(LoanAmount, HowManyMonths);





}