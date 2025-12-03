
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

void PrintNormalNumberPattern(int Num)
{
    for (int i = 1; i <= Num; i++)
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
    int Num = ReadPositiveNumber("Please, Enter Positive Number : ");

    PrintNormalNumberPattern(Num);

}

