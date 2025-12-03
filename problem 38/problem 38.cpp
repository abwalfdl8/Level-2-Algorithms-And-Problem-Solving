
#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enOddOrEven{ Odd = 1, Even = 2 };
enum enPrimeOrNot{NotPrime=1,Prime=2};

int ReadPositiveNumber(string Message)
{
    int Num;
    do
    {
        cout << Message;
        cin >> Num;
    }while(Num <= 0);

    return Num;
}

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void FillArrayWithRandomNumbers(int Arr[100], int& Length)
{
    Length = ReadPositiveNumber("Enter Number Of Elements : ");

    for (int i = 0; i < Length; i++)
    {
        Arr[i] = RandomNumber(1, 100);
    }

}

void PrintArray(int Arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << "\n";
}
void AddArrayElement(int Number, int Arr[100], int & Length)
{
    Length++;
    Arr[Length - 1] = Number;
}
enOddOrEven CheckOdd(int Num)
{
    if (Num % 2 == 0)
    {
      return  enOddOrEven::Even;
    }
   
    return enOddOrEven::Odd;
}
enPrimeOrNot CheckPrime(int Num)
{
    if (Num <= 1)return enPrimeOrNot::NotPrime;
    int Limit = sqrt(Num);
    for (int i = 2; i <= Limit; i++)
    {
        if (Num % i == 0)
        {
            return enPrimeOrNot::NotPrime;
        }
    }
    return enPrimeOrNot::Prime;

}

void CopyOddNumbers(int SourceArr[100], int DestinationArr[100], int & SrcArrLength, int &DesArrLength)
{

    for (int i = 0; i < SrcArrLength; i++)
    {
        if (CheckOdd(SourceArr[i]) == enOddOrEven::Odd)
        {
            AddArrayElement(SourceArr[i], DestinationArr, DesArrLength);
        }
    }

}

void CopyEvenNumbers(int SourceArr[100], int DestinationArr[100], int& SrcArrLength, int& DesArrLength)
{

    for (int i = 0; i < SrcArrLength; i++)
    {
        if (CheckOdd(SourceArr[i]) == enOddOrEven::Even)
        {
            AddArrayElement(SourceArr[i], DestinationArr, DesArrLength);
        }
    }

}

void CopyPrimeNumbers(int SourceArr[100], int DestinationArr[100], int& SrcArrLength, int& DesArrLength)
{

    for (int i = 0; i < SrcArrLength; i++)
    {
        if (CheckPrime(SourceArr[i]) == enPrimeOrNot::Prime)
        {
            AddArrayElement(SourceArr[i], DestinationArr, DesArrLength);
        }
    }

}


int main()
{
    srand((unsigned)time(NULL));

    int Arr1[100], Arr1Length = 0;
    FillArrayWithRandomNumbers(Arr1, Arr1Length);

    cout << "\nArray 1 All Elements : \n";
    PrintArray(Arr1, Arr1Length);

    int Arr2[100], Arr2Length = 0;

    CopyOddNumbers(Arr1, Arr2, Arr1Length, Arr2Length);
    cout << "\nArray 2 Odd Elements After Copy :\n";
    PrintArray(Arr2, Arr2Length);

    int Arr3[100], Arr3Length = 0;
    CopyEvenNumbers(Arr1, Arr3, Arr1Length, Arr3Length);
    cout << "\nArray 3 Even Elements After Copy :\n";
    PrintArray(Arr3, Arr3Length);

    int Arr4[100], Arr4Length = 0;
    CopyPrimeNumbers(Arr1, Arr4, Arr1Length, Arr4Length);
    cout << "\nArray 4 Prime Elements After Copy :\n";
    PrintArray(Arr4, Arr4Length);

}

