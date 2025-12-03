
#include <iostream>
#include<cmath>
using namespace std;

enum enPrimeOrNot { NotPrime = 1, Prime=2 };


int ReadPositiveNumber(string Msg)
{
	int Num;
	do
	{
		cout << Msg;
		cin >> Num;
	} while (Num <= 0);
	return Num;
}

enPrimeOrNot CheckPrime(int Num)
{
	if (Num <= 1) return enPrimeOrNot::NotPrime;

	int DivisorLimit = sqrt(Num);

	for (int i=2 ; i <= DivisorLimit; i++)
	{
		if (Num % i == 0)
		{
			return enPrimeOrNot::NotPrime;
		}
	}
		
		return enPrimeOrNot::Prime;

}

void PrintAllPrimeNumbersFrom1ToN(int Num)
{
	cout << "\nPrime Numbers From 1 To " << Num << " Is: " << endl;
		for (int i = 1; i <= Num; i++)
		{
			if (CheckPrime(i) == enPrimeOrNot::Prime)
			{
				cout << i << endl;
			}
		}
	
}



int main()
{
	int Num = ReadPositiveNumber("Please Enter Positive Number : ");
	PrintAllPrimeNumbersFrom1ToN(Num);
   
}

