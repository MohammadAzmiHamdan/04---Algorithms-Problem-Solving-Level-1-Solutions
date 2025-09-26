
#include <iostream>
using namespace std;
int ReadNumber() {
    int number;
    cout << "Please  enter a  number? " << endl;
    cin >> number;
    return number;

}
void PowerOf2_3_4(int num) {
    int a, b, c;
    a=num * num;
    b = num * num * num;
    c = num * num * num * num;
    cout << a << " " << b << " " << c << endl;



}
int ReadPower() {
    int number;
    cout << "Pease enter a power?" << endl;
    cin >> number;
    return number;

}
int PouwerOf_M(int number, int power) {

    if (power == 0)
        return 1;

    int result = 1;
    for (int i = 1;i <= power;i++)
        result *= number;
    return result;


}
int ReadNumberInRange(int From,int To) {
    int Grade;
    do {
        cout << "Please enter a Grade between 0 and 100?" << endl;
        cin >> Grade;

    } while ( Grade < From || Grade > To );


    return Grade;




}
char GetGradeLetter(int Grade) {

    if (Grade >= 90)
        return 'A';
    else if (Grade >= 80)
        return 'B';
    else if (Grade >= 70)
        return 'C';
    else if (Grade >= 60)
        return 'D';
    else if (Grade >= 50)
        return 'E';
    else return 'F';




}

float ReadTotalSales() {

    float TotalSales;
    cout << " Please enter total sales?" << endl;
    cin >> TotalSales;
    return TotalSales;

}
float GetCommissionPercentage(float TotalSales)
{
    if (TotalSales >= 1000000)
        return 0.01;
    else  if (TotalSales >= 500000)
        return 0.02;
    else if (TotalSales >= 100000)
        return 0.03;
    else if (TotalSales >= 50000)
        return 0.05;
    else return 0;


}
float TotalCommission(float TotalSales) {

    return GetCommissionPercentage(TotalSales)* TotalSales;



}


struct stPiggyBankContent {
    int Pennies
        , Nickels
        , Dimes
        , Quarters
        , Dollars;



};
stPiggyBankContent ReadPiggyBankContent() {
    stPiggyBankContent PiggyBank;
    cout << "Pleae enter total Pennies ?" << endl;
    cin >> PiggyBank.Pennies;
    cout << "Pleae enter total Nickels ?" << endl;
    cin >> PiggyBank.Nickels;
    cout << "Pleae enter total Dimes ?" << endl;
    cin >> PiggyBank.Dimes;
    cout << "Pleae enter total Quarters ?" << endl;
    cin >> PiggyBank.Quarters;
    cout << "Pleae enter total Dollars ?" << endl;
    cin >> PiggyBank.Dollars;
    return PiggyBank;


}
int ClculateTotalPennies(stPiggyBankContent  PiggyBank)
{
    int TotalPinnies = 
          PiggyBank.Pennies * 1
        + PiggyBank.Nickels * 5
        + PiggyBank.Dimes * 10
        + PiggyBank.Quarters * 25
        + PiggyBank.Dollars * 100;

    return TotalPinnies;


}
float CalcualteTotalDollars(stPiggyBankContent  PiggyBank) {
   return (float)ClculateTotalPennies(PiggyBank)/100;



}



int main()
{
  //  PowerOf2_3_4(ReadNumber());

    //cout << endl  << " Result : " << PouwerOf_M(ReadNumber(), ReadPower());

   // cout << "Your Grade Is " << GetGradeLetter(ReadNumberInRange(0, 100));

   /* float TotalSales = ReadTotalSales();
    cout << "Commission percentage :" << GetCommissionPercentage(TotalSales)<<endl;
    cout << "Total Commission :" << TotalCommission(TotalSales) << endl;*/


    int TotalPennies = ClculateTotalPennies(ReadPiggyBankContent());
    cout << "Total Pennies:" << TotalPennies << endl;
   // cout << "Total Dollars:" << CalcualteTotalDolars(ReadPiggyBankContent( ))<< endl;
  cout << "Total Dollars : $" << (float)TotalPennies/100 << endl;










    }