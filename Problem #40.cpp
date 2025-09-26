
#include <iostream>
using namespace std;
float ReadPositiveNumber(string message) {
    float number = 0;
    do {
        cout << message << endl;
        cin >> number;
    } while (number < 0);
    return number;

}
float TotalBillAfterServiceAndTax(float BillValue) {

    BillValue *= 1.1;    // Add 10% service charge.
    BillValue *= 1.16;    // Add 16% tax.

    return BillValue;


}





int main()
{
    float TotalBill = ReadPositiveNumber("Please enter Bill value?\n");
    cout << endl;  // Print an empty line for formatting.

    // Display the initial total bill.
    cout << "Total Bill = " << TotalBill << endl;

    // Compute and display the final bill after service and tax.
    cout << "Total Bill After Service and Tax = "
        << TotalBillAfterServiceAndTax(TotalBill) << endl;

}