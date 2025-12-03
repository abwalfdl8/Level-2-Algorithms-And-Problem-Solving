
#include <iostream>
using namespace std;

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

int CountDigitFrequency(int Num , int KeyDigit)
{
    int LastDigit , Counter=0 ;

    while (Num > 0)
    {
         LastDigit = Num % 10; //Extract Last Digit
         Num /= 10; //Remove Last Digit 

        if ( LastDigit == KeyDigit )
        {
            Counter++;
        }
        
    }
    
    return Counter;
}

void PrintDigitFrequency(int Num ,short KeyDigit)
{

    int Frequency = CountDigitFrequency(Num, KeyDigit);
    cout << "\nDigit " << KeyDigit << " Frequency is " << Frequency << " Time(s).\n";

}



int main()
{
   int Num = ReadPositiveNumber("Enter, The Main Number : ");
   short KeyDigit = ReadPositiveNumber("Enter Key Digit To Check : ");
    PrintDigitFrequency(Num,KeyDigit);

}

