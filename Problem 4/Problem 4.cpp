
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

bool IsPerfect(int Num)
{
	int Sum = 0;

	for (int i = 1; i < Num; i++)
	{
		if (Num % i == 0)
		{
			Sum += i;
		}

	}

	return(Num == Sum);
}

void PrintPerfectNumbersFrom1ToN(int N)
{
	cout << "\nPerfect Numbers From 1 To " << N << " Is: \n";
	for (int i = 1; i <= N; i++)
	{
		if (IsPerfect(i))
		{
			cout << i << endl;
		}
	}

}


int main()
{
   
	PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please , Enter Positive Number : "));


}

