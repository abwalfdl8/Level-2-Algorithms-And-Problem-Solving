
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

void FillArrayWithRandomNumbers(int Arr[100], int &ArrLength)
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

int MaxNumberInArray(int Arr[100], int ArrLength)
{
	int Max = Arr[0];

	for (int i = 0; i < ArrLength; i++)
	{
		if (Arr[i] > Max)
		{
			Max = Arr[i];
		}
	}
	return Max;
}



int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], ArrLength = 0;

	FillArrayWithRandomNumbers(Arr, ArrLength);
	cout << "\nArray Elements : ";
	PrintArray(Arr, ArrLength);
	cout << endl;

	cout << "Max Number Is : " << MaxNumberInArray(Arr, ArrLength)<<endl;

}

