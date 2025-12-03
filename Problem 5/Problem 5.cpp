

#include <iostream>
using namespace std;
//First Method
//string ReadString(string Message)
//{
//    string Num;
//    cout << Message;
//    cin >> Num;
//    return Num;
//}
//
//void PrintReversedNumber(string Num)
//{
//    for (int i = Num.length() - 1; i >= 0; i--)
//    {
//        cout << Num[i] << endl;
//    }
//
//
//}
//void PrintNumberDigitsInOrde(string Num)
//{
//    for (int i = 0; i < Num.length(); i++)
//    {
//        cout << Num[i] << endl;
//    }
//}

// Second Method

int ReadPositiveNumber(string Message)
{
    int Num;
    do
    {
        cout << Message;
        cin >> Num;
    } while (Num <= 0);
    return Num;
}

void ReversedNumberDigits(int Num)
{
    while (Num > 0)
    {
        int LastDigit = Num % 10;
        cout << LastDigit << endl;
        Num /= 10;//to remove last digit from number
    }
}


int main()
{
    
    int Num = ReadPositiveNumber("Please ,Enter Positive Number : ");

    ReversedNumberDigits(Num);




}

