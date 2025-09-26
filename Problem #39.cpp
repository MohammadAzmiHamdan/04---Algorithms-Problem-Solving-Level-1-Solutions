
#include <iostream>
using namespace std;

float ReadPositiveNumber(string message) {
    float number=0;
    do {
        cout << message << endl;
        cin >> number;
    } while (number < 0);
    return number;



}
float CalculateRemainder(float TotalBill, float TotalCashPaid) {
    float remainder= TotalCashPaid - TotalBill;
    if (remainder > 0)
        system("color f1");
    else         system("color cf");

    return remainder;
}



int main()
{
    float TotalBill = ReadPositiveNumber("Please enter a Total Pill?\n");
    float TotalCashPaid = ReadPositiveNumber("Please enter a Total Cash Paid?\n");
    cout << "\n*************************\n";
    cout << "The Total Bill :" << TotalBill << endl;
    cout << "The Total Cash Paid :" << TotalCashPaid << endl;
    cout << endl <<"Remainder : "<< CalculateRemainder(TotalBill, TotalCashPaid) << endl;


}