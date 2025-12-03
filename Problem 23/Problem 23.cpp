
#include <iostream>
#include<cstdlib>
#include<ctime>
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
		
			cout << Arr[i];
			if (i != ArrLength - 1)
				cout<<" , ";
		
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int Arr[100], ArrLength = 0;
	FillArrayWithRandomNumbers(Arr, ArrLength);
	cout << "\nOriginal Array : ";
	cout << "[";
	PrintArray(Arr, ArrLength);
	cout << "]";
	cout << endl;
}

