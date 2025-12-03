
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

enOddOrEven CheckEvenOrOdd(int Num)
{
	if (Num % 2 == 0)
	{
		return enOddOrEven::Even;
	}
	else
	{
		return enOddOrEven::Odd;
	}
}

int EvenCount(int Arr[100], int Length)
{
	int Counter = 0;

	for (int i = 0; i < Length; i++)
	{
		if (CheckEvenOrOdd(Arr[i]) == enOddOrEven::Even)
		{
			Counter++;
		}
	}

	return Counter;
}

void AddArrayElement(int Num, int Arr[100], int& Length)
{
	Length++;
	Arr[Length - 1] = Num;
}

void CopyEvenNumbersInArray2(int SrcArr[100], int DesArr[100], int& SrcArrLength, int& DesArrLength)
{
	for (int i = 0; i < SrcArrLength; i++)
	{
		if (CheckEvenOrOdd(SrcArr[i]) == enOddOrEven::Even)
		{
			AddArrayElement(SrcArr[i], DesArr, DesArrLength);
		}
	}
}


int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], Length = 0;
	FillArrayWithRandomNumbers(Arr, Length);

	cout << "\nArray Elements:\n";
	PrintArray(Arr, Length);

	int Arr2[100], Length2 = 0;
	CopyEvenNumbersInArray2(Arr, Arr2, Length, Length2);
	cout << "\nArray 2 Even Elements : \n";
	PrintArray(Arr2, Length2);

	cout << "\nEven Number Count Is :\n";
	cout << EvenCount(Arr, Length) << endl;

}

