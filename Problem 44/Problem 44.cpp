
#include <iostream>
using namespace std;

enum enOddOrEven { Odd = 1, Even = 2 };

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

void FillArrayWithRandomNumbers(int Arr[100], int& Length)
{
	Length = ReadPositiveNumber("Enter Number Of Elements : ");

	for (int i = 0; i < Length; i++)
	{
		Arr[i] = RandomNumber(-100, 100);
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

bool IsPositive(int Num)
{
	return (Num > 0);
}

void AddArrayElement(int Num, int Arr[100], int& Length)
{
	Length++;
	Arr[Length - 1] = Num;
}

void CopyPositiveNumbersInArray2(int SrcArr[100], int DesArr[100], int& SrcArrLength, int& DesArrLength)
{
	for (int i = 0; i < SrcArrLength; i++)
	{
		if ( IsPositive(SrcArr[i]) )
		{
			AddArrayElement(SrcArr[i], DesArr, DesArrLength);
		}
	}
}

int PositiveCount(int Arr[100], int Length)
{
	int Counter = 0;
	for (int i = 0; i < Length; i++)
	{
		if (IsPositive(Arr[i]))
		{
			Counter++;
		}
	}
	return Counter;
}

int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], Length = 0;
	FillArrayWithRandomNumbers(Arr, Length);

	cout << "\nArray Elements:\n";
	PrintArray(Arr, Length);

	int Arr2[100], Length2 = 0;
	CopyPositiveNumbersInArray2(Arr, Arr2, Length, Length2);
	cout << "\nArray 2 Positive Elements : \n";
	PrintArray(Arr2, Length2);

	cout << "\nPositive Number Count Is :\n";
	cout << PositiveCount(Arr, Length) << endl;

}

