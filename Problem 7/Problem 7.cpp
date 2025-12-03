

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
    int Num;
    do
    {
        cout << Message;
        cin >> Num;
    } while (Num < 0);

    return Num;
}

int  ReverseNumber(int Num)
{
    int Reversed = 0;
    while (Num > 0)
    {
        int LastDigit = Num % 10; // Extract the last digit of Number.
        //cout << LastDigit;
        Num /= 10; //// Remove the last digit from Number.

        Reversed = Reversed * 10 + LastDigit; //Append the digit to Reversed by shifting left and adding Remainder.
    }
   return Reversed;
}

int main()
{
   int Reverse = ReverseNumber(ReadPositiveNumber("Please,Enter Positive Number : "));

   cout << "\nReverse Is: \n" << Reverse << endl;

}

