
#include <iostream>
#include <cstdlib>
#include<ctime>
using namespace std;

enum enPrimeOrNot{NotPrime=1,Prime=2};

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

void FillArrayWithRandomNumbers(int Arr[100], int & ArrLength)
{
	ArrLength = ReadPositiveNumber("Enter Number Of Elements : ");

	for (int i = 0; i < ArrLength; i++)
	{
		Arr[i] = RandomNumber(1, 100);
	}
}

void PrintArray(int Arr[100], int ArrLength)
{
	for (int i = 0; i < ArrLength; i++)
	{
		cout << Arr[i] << " ";
	}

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


void CopyOnlyPrimeNumbersArray(int SourceArray[100], int DestinationArray[100], int &Arr1Length,int &Arr2Length)
{
	int c = 0;

	for (int i = 0; i < Arr1Length; i++)
	{
		if ( CheckPrime( SourceArray[i] ) == enPrimeOrNot::Prime )
		{
			DestinationArray[c] = SourceArray[i];
			c++;
		}

	}

	Arr2Length = c--;

}


int main()
{
	srand((unsigned)time(NULL));

	int Arr1[100], Arr1Length=0;
	FillArrayWithRandomNumbers(Arr1, Arr1Length);

	int Arr2[100], Arr2Length = 0;
	CopyOnlyPrimeNumbersArray(Arr1, Arr2, Arr1Length, Arr2Length);

	cout << "\nArray 1 Elemnts :\n";
	PrintArray(Arr1, Arr1Length);

	cout << "\nPrime Number in Array 2 :\n";
	PrintArray(Arr2, Arr2Length);
	cout << endl;

	
   
}

