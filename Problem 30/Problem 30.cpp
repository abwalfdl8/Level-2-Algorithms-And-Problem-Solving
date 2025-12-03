
#include <iostream>
#include<cstdlib>
#include<cmath>
#include<ctime>

using namespace std;

int ReadPositiveNumbers(string Message)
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

void FillArrayWithRandomNumbers(int Arr[100], int & ArrLength)
{
    
    for (int i = 0; i < ArrLength; i++)
    {
        Arr[i] = RandomNumber(1,100);
    }

}

void PrintArray(int Arr[100], int ArrLength)
{
    for (int i = 0; i < ArrLength; i++)
    {
        cout << Arr[i] << " ";
    }
}

void SumOf2Arrays(int Arr1[100], int Arr2[100],int Arr3[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        Arr3[i] = Arr1[i] + Arr2[i];
       
    }
}




int main()
{
    int Arr1[100], Arr2[100], Arr3[100];

   int ArrLength = ReadPositiveNumbers("Enter Number Of Elements : ");

    FillArrayWithRandomNumbers(Arr1, ArrLength);
    FillArrayWithRandomNumbers(Arr2, ArrLength);
    
    SumOf2Arrays(Arr1, Arr2, Arr3, ArrLength);

    cout << "\nArray 1 Elements : ";
    PrintArray(Arr1, ArrLength);

    cout << "\n\nArray 2 Elements : ";
    PrintArray(Arr2, ArrLength);
    cout << endl;

    cout << "\nSum Of Array 1 And Array 2 Elements : ";
    PrintArray(Arr3, ArrLength);
    cout << endl;
}

