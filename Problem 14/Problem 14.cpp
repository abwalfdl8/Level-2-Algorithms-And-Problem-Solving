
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

void PrintInvertedLetterPattern(int Num)
{
    //'A'-1 =65-1= 64

    for (int i = ( ('A'-1) + Num); i >= 65; i--)
    {
        for (int j = 1 ; j <= i-('A'-1); j++)
        {
            cout << char(i);
        }
       
        cout << endl;
    }

   
}

int main()
{
   int Num = ReadPositiveNumber("Please, Enter Positive Number : ");

   PrintInvertedLetterPattern(Num);
    

}

