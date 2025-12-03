
#include <iostream>
#include<cstdlib>
#include<ctime>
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

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void FillArrayWithRandomNumbers(int Arr[100], int & Length)
{
    for (int i = 0; i < Length; i++)
    {
        Arr[i] = RandomNumber(1, 100);
    }
}

void PrintArray(int Arr[100], int& Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << "\n";
}

short FindNumberPositionInArray(int Number, int Arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        if (Arr[i] == Number)
        {
            return i;
        }
    }

    return -1;
}

bool IsNumberInArray(int Number, int Arr[100], int Length)
{
    return (FindNumberPositionInArray(Number, Arr, Length) != -1 );
}



int main()
{
    srand((unsigned)time(NULL));

    int Arr[100] ,Length;

    Length = ReadPositiveNumber("Enter Number Of Elements : ");
    FillArrayWithRandomNumbers(Arr, Length);

    cout << "\nArray 1 Elements : \n";
    PrintArray(Arr, Length);

    int KeyNumber = ReadPositiveNumber("Please ,Enter a Number To Search For : ");

    cout << "\nNumber You Are Looking For Is : " << KeyNumber << endl;

    if ( IsNumberInArray(KeyNumber, Arr, Length) )
    {
        cout << "\nYes,it`s Found:)\n";
        cout << KeyNumber << " Found At Index : " << FindNumberPositionInArray(KeyNumber, Arr, Length) << endl;
    }
    else
    {
        cout << "\nNo,The Number Is Not Found :(\n";
    }
    
}

