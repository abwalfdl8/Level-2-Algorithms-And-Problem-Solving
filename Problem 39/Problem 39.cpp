
#include <iostream>
#include<cstdlib>
#include<ctime>
#include<cmath>
using namespace std;

enum enPrimeOrNot{ NotPrime=1, Prime=2};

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

int RandomNumbers(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

void FillArrayWithRandomNumbers(int Arr[100], int & Length)
{
	Length = ReadPositiveNumber("Enter Number Of Elements : ");
	for (int i = 0; i < Length; i++)
	{
		Arr[i] = RandomNumbers(1, 100);
	}
}

void AddArrayElement(int Number, int Arr[100], int& Length)
{
	Length++;
	Arr[Length - 1] = Number;
}

enPrimeOrNot CheckPrime(int Num)
{
	if (Num <= 1) return enPrimeOrNot::NotPrime;
	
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

void CopyPrimeNumbers(int SrcArr[100], int DesArr[100], int& SrcLength, int& DesLength)
{
	for (int i = 0; i < SrcLength; i++)
	{
		if ( CheckPrime(SrcArr[i]) == enPrimeOrNot::Prime )
		{
			AddArrayElement(SrcArr[i], DesArr, DesLength);
		}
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




int main()
{
	srand((unsigned)time(NULL));

	int Arr1[100], Arr1Length = 0;
	FillArrayWithRandomNumbers(Arr1, Arr1Length);

	cout << "\nArray 1 All Elemnts :\n";
	PrintArray(Arr1, Arr1Length);

	int Arr2[100] , Arr2Length=0;
	CopyPrimeNumbers(Arr1, Arr2, Arr1Length, Arr2Length);

	cout<< "\nArray 2 Prime Elements :\n";
	PrintArray(Arr2,Arr2Length);



}

