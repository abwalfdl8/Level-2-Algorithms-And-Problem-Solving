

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

void PrintNumberPattern(int Num)
{
    cout << endl;
    for (int i = 1; i <= Num; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << endl;
    }



}

void PrintLetterPattern(int Num)
{
    cout << endl;
    for (int i = 65; i <= (Num + 64); i++)
    {
        for (int j = 1; j <= (i - 65) + 1; j++)
        {
            cout << char(i);
        }
        cout << endl;
    }

}

void PrintInvertedNumberPattern(int Num)
{
    cout << endl;
    for (int i = Num; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << endl;
    }
}

void PrintInvertedLetterPattern(int Num)
{
    cout << endl;
    for (int i = Num + 64; i >= 65; i--)
    {
        for (int j = 1; j <= i - 64; j++)
        {
            cout << char(i);
        }
        cout << endl;
    }


}

int main()
{
    int Num = ReadPositiveNumber("Enter Positive Number : ");

    //PrintInvertedNumberPattern(Num);
    //PrintNumberPattern(Num);
    //PrintInvertedLetterPattern(Num);
    PrintLetterPattern(Num);
    
    


}

