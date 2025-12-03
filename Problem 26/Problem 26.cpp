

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

void FillArrayWithRandomNumbers(int Arr[100], int & ArrLength)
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

int SumArray(int Arr[100], int ArrLength)
{
	int Sum = 0;
	for (int i = 0; i < ArrLength; i++)
	{
		Sum += Arr[i];
	}
	return Sum;
}


int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], ArrLength=0;
	
	FillArrayWithRandomNumbers(Arr, ArrLength);

	cout << "\nArray Elements : ";
	PrintArray(Arr, ArrLength);
	cout << "\n\nSum Of All Numbers Is : " << SumArray(Arr, ArrLength);
	cout << endl;
}
