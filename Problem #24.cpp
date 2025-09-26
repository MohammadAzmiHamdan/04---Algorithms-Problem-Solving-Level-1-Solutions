// Problem #24.
#include <iostream>
#include <string>
using namespace std;
short ReadAge() {
    short Age = 0;
    cout << "Please enter your age ?\n";
    cin >> Age;
    return Age;
}

bool ValidateNumberInRange(int Number, int From, int To) {
    return(Number >= From && Number <= To);
}
void PrintResult(int Age) {
    cout << " The Age " << Age;
    if (ValidateNumberInRange(Age, 18, 45))
        cout << "is a valid age \n";
    else cout << "is an invalid age \n";
}
int main()
{
    PrintResult(ReadAge());
    cout << "================\n";
    PrintResult(22);
}

