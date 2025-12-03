
#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
    int Num;
    do
    {
        cout << Message;
        cin >> Num;
    } while (Num <= 0 );

    return Num;
}

int CountDigitFrequency(int Num , short KeyDigit)
{
    int LastDigit, Counter = 0 ;

    while (Num > 0)
    {
        LastDigit = Num % 10; //Extract Last Digit 
        Num /= 10;   //Remove Last Digit

        if (LastDigit == KeyDigit)
        {
            Counter++;
        }
        
    }

    return Counter;
}

void PrintAllDigitsFrequency(int Num)
{

    for (int i = 0; i <= 9; i++)
    {
        int Frequency = CountDigitFrequency(Num, i);
        if (Frequency > 0)
        {
            cout << " Digit " << i << " Frequency Is : " << Frequency << " Time(s) \n";
        }
       
    }

}

int main()
{
    int Num = ReadPositiveNumber("Please ,Enter Number : ");

     PrintAllDigitsFrequency(Num);


}

