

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

void FillArrayWithRandomNumbers(int Arr[100], int& ArrLength)
{
	ArrLength = ReadPositiveNumber("Enter Number Of Elements: ");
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
int SumArray(int Arr[100], int Length)
{
	int Sum = 0;
	for (int i = 0; i < Length; i++)
	{
		Sum += Arr[i];
	}
	return Sum;
}

float ArrayAverage(int Arr[100], int Length)
{

	return (SumArray(Arr, Length) / (float)Length);

}

int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], ArrLength = 0;

	FillArrayWithRandomNumbers(Arr, ArrLength);

	cout << "\nArray Elements : ";
	PrintArray(Arr, ArrLength);
	cout << "\n\nAverage Of All Numbers Is : " << ArrayAverage(Arr, ArrLength);
	cout << endl;
}
