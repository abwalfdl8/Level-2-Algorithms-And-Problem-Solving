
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

bool IsNegtive(int Num)
{
	return (Num < 0);
}

void AddArrayElement(int Num, int Arr[100], int& Length)
{
	Length++;
	Arr[Length - 1] = Num;
}

void CopyNegtivreNumbersInArray2(int SrcArr[100], int DesArr[100], int& SrcArrLength, int& DesArrLength)
{
	for (int i = 0; i < SrcArrLength; i++)
	{
		if (IsNegtive(SrcArr[i]))
		{
			AddArrayElement(SrcArr[i], DesArr, DesArrLength);
		}
	}
}

int NegtiveCount(int Arr[100], int Length)
{
	int Counter = 0;
	for (int i = 0; i < Length; i++)
	{
		if (IsNegtive(Arr[i]))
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
	CopyNegtivreNumbersInArray2(Arr, Arr2, Length, Length2);
	cout << "\nArray 2 Negitive Elements : \n";
	PrintArray(Arr2, Length2);

	cout << "\nNegitive Number Count Is :\n";
	cout << NegtiveCount(Arr, Length) << endl;

}

