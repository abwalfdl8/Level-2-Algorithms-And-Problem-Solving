
#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;

	} while (Num<=0);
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

void CopyArray(int ArrSource[100], int ArrDestination[100], int ArrLength)
{
	for (int i = 0; i < ArrLength; i++)
	{
		ArrDestination[i] = ArrSource[i];
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int Arr1[100], ArrLength=0;
	int Arr2[100] ;
	FillArrayWithRandomNumbers(Arr1, ArrLength);
	CopyArray(Arr1, Arr2, ArrLength);
	
	cout << "\nArray 1 Elements : \n";
	PrintArray(Arr1, ArrLength);
	cout << endl;
	cout << "\nArray 2 Elements After Copy : \n";
	PrintArray(Arr2, ArrLength);
	cout << endl;
	

}

