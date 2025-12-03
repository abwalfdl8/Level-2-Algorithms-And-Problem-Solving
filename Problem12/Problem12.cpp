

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

void PrintInvertedNumberPattern(int Num)
{
    /*for (int i = Num; i >= 1; i--)
    {
        for (int j = Num; j >= 1; j--)
        {
            cout << Num;
        }
        --Num;
        cout << endl;
    }*/

    for (int i = Num; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << endl;
    }


}


int main()
{
    int Num = ReadPositiveNumber("Enter Positive Number : ");
    PrintInvertedNumberPattern(Num);





}

