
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

void ReadArrayNumbers(int Arr[100],int &Length)
{
    Length = ReadPositiveNumber("Please, Enter Array Length : \n");
	cout<<"\nEnter Array Elements :\n";

	for (int i = 0; i < Length; i++)
	{
		cout << "Element [" << i + 1 << "]: ";
		cin >> Arr[i];
		
	}

}

int TimeRepeated(int Key, int Arr[100], int Length)
{
	int Counter = 0;
	for (int i = 0; i < Length; i++)
	{
		if (Key == Arr[i])
		{
			Counter++;
		}
	}
	return Counter;
}

void PrintArrayNumbers(int Arr[100], int Length)
{
	for (int i = 0; i < Length; i++)
	{
		cout << Arr[i] << " ";
	}
}



int main()
{
	
	int Numbers[100] , Length;
	ReadArrayNumbers(Numbers, Length);
	
	int Key = ReadPositiveNumber("\nEnter The Number You Want To Check:  ");
	
	cout << "\nOriginal Array : ";
	PrintArrayNumbers(Numbers, Length);
	cout << endl<<endl;
	cout <<"Number " << Key << " Is Repeated " << TimeRepeated(Key, Numbers, Length) << " Time(s).\n";
	


}

