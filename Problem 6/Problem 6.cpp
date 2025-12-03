
#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
    int Num;
    do
    {
        cout << Message;
        cin >> Num;
    } while (Num <= 0);
    return Num;
}

int SumNumberDigits(int Num)
{
    int Sum = 0;
    while (Num > 0)
    {
        int LastDigit = Num % 10;
        Sum += LastDigit ;
        Num /= 10;
    }
    return Sum;
}

void PrintResult(int Sum)
{
    cout << "Sum Of Digits Is : " << Sum << endl;
}


int main()
{
    
    PrintResult(SumNumberDigits(ReadNumber("Enter Number : ")));




}

