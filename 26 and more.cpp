// 26 and more.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int ReadNumber() {
    int num = 0;
    cout << " please enter number \n";
    cin >> num;
    return num;
}void PrintRangeFrom1toN_UsingFor(int num) {
    cout << "Range printed using For Statement:\n";
    for (int i=1;i <= num;i++)
        cout << i << endl;
}
void PrintRangeFrom1toN_UsingWhile(int num) {
    int counter = 1;
    cout << "Range printed using While Statement:\n";

    while (counter < num) {
        counter++;

        cout << counter << endl;
    }




}
void PrintRangeFrom1toN_UsingDoWhile(int num) {
    int counter = 0;
    cout << "Range printed using Do While Statement:\n";

    do {
        counter++;

        cout << counter << endl;
    } while (counter < num);




}
void PrintRangeFromNTo1_UsingWhile(int num) {
    int counter = num+1;
    cout << "Range printed using While Statement:\n";

    while(counter > 1) {
        counter--;
        cout << counter << endl;

    }




}
void PrintRangFormNTo1_UsingDoWhile(int num) {
    
    int counter = num + 1;
    cout << "Range printed using Do While Statement:\n";

    do {
        counter--;
        cout << counter << endl;
    } while (counter > 1);


}
void PrintRangeFromNTo1_UsingFor(int num) {
    cout << " print range of numbers using for loop\n";
    for (int i = num;i >= 1;i--)cout << i << endl;
}
enum enOddOrEven{Odd=1,Even=2};
enOddOrEven CheckOddOrEven(int num) {
    if (num % 2 == 0)
        return enOddOrEven::Even;
    else return enOddOrEven::Odd;
}
int SumOddNumbersFrom1ToN_UsingWhile(int num) {
    int counter = 0;int sum = 0;
    while (counter < num) {
        counter++;
        if (CheckOddOrEven(counter) == enOddOrEven::Odd)
            sum += counter;


    }

    return sum;



}


int SumOddNumbersFrom1toN_UsingDoWhile(int num) {
    int counter = 0, sum = 0;
    do {
        counter++;
        if (CheckOddOrEven(counter) == enOddOrEven::Odd)
            sum += counter;


    } while (counter < num);
    return sum;
}
int SumOddNumbersFrom1ToN_UsingFor(int num) {
    int sum = 0;
    for (int i = 1;i <= num;i++) {
        if (CheckOddOrEven(i) == enOddOrEven::Odd)
            sum += i;

    }
    return sum;


}

int SumEvenNumbersFrom1toN_UsingWhile(int num) {
    int counter = 0;int sum = 0;
    cout << "Sum even numbers using While Statement:\n";

    while (counter < num) {
        counter++;
        if (CheckOddOrEven(counter) == enOddOrEven::Even)
            sum += counter;


    } return sum;
}
int SumEvenNumbersFrom1toN_UsingFor(int num) {
    int sum = 0;
    cout << "Sum even numbers using for Statement:\n";

    for (int i = 1;i <= num;i++) {
        if (CheckOddOrEven(i) == enOddOrEven::Even)
            sum += i;

    }
    return sum;


}
int SumEvenNumbersFrom1toN_UsingDoWhile(int num) {
    int counter = 0, sum = 0;
    cout << "Sum even numbers using do While Statement:\n";

    do {
        counter++;
        if (CheckOddOrEven(counter) == enOddOrEven::Even)
            sum += counter;


    } while (counter < num);
    return sum;
}

int ReadPositiveNumber(string Message)
{
    int num;
    do {
        cout << Message << endl;
        cin >> num;



    } while (num < 0);
    return num;




}
int Factorial(int num) {
    int f = 1;
    for (int i = num;i >= 1;i--)
        f *= i;
    return f;



}









int main()
{
    system("color f1");
    //int n = ReadNumber();
    /* PrintRangeFromNTo1_UsingWhile(n);
     PrintRangFormNTo1_UsingDoWhile(n);
     PrintRangeFromNTo1_UsingFor(n);
    PrintRangeFrom1toN_UsingFor(n);
    PrintRangeFrom1toN_UsingWhile(n);
    PrintRangeFrom1toN_UsingDoWhile(n);*/
   /* cout << " Sum of odd using while " << SumOddNumbersFrom1ToN_UsingWhile(n)<< endl;;
    cout << " Sum of odd using  do_while " << SumOddNumbersFrom1toN_UsingDoWhile(n) << endl;
    cout << " Sum of odd using  for " << SumOddNumbersFrom1ToN_UsingFor(n) << endl;

    cout << SumEvenNumbersFrom1toN_UsingWhile(n) << endl;
    cout << SumEvenNumbersFrom1toN_UsingDoWhile(n) << endl;
    cout << SumEvenNumbersFrom1toN_UsingDoWhile(n) << endl;*/
    cout << "factorial is : " << Factorial(ReadPositiveNumber("enter a positive number"));




    return 0;
}
