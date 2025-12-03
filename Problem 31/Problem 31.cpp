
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

void FillArrayWithOrderdNumbers(int Arr[100], int& ArrLength)
{
	ArrLength = ReadPositiveNumber("Enter Number Of Elements : ");

	for (int i = 0; i < ArrLength; i++)
	{
		Arr[i] = i + 1;
	}
}

void PrintArray(int Arr[100], int ArrLength)
{
	for (int i = 0; i < ArrLength; i++)
	{
		cout << Arr[i] << " ";
	}

}
int RandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

void Swap(int &Num1, int &Num2)
{
	int Temp = Num1;
	Num1 = Num2;
	Num2 = Temp;
}

void ShuffleArray(int Arr[100],int Length)
{

	for (int i = 0; i < Length; i++)
	{
		Swap( Arr[ RandomNumber(1, Length)-1] , Arr[ RandomNumber(1, Length)-1] );
	}
}


int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], ArrLength = 0;

	FillArrayWithOrderdNumbers(Arr, ArrLength);
	cout << "\nArray Elements Before Shuffle : ";
	PrintArray(Arr, ArrLength);
	cout << endl;

	ShuffleArray(Arr, ArrLength);
	cout << "\nArray Elements After Shuffle : ";
	PrintArray(Arr, ArrLength);
	cout << endl;

}

