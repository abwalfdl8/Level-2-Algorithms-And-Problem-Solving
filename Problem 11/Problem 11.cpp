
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

int ReverseNumber(int Num)
{
	int Reversed = 0;
	while (Num > 0)
	{
		int LastDigit = Num % 10; //Extract Last Digit
		Num /= 10; //Remove Last Digit

		Reversed = Reversed * 10 + LastDigit; // Append And Remove 
	}
	return Reversed;
}

bool IsPalindromeNumber(int Num)
{
	return (Num == ReverseNumber(Num));

}

void PrintResult(int Num)
{
	if ( IsPalindromeNumber(Num) )
	{
		cout << "\nyes,it`s a Palindrome Number .\n";
	}
	else
	{
		cout << "\nNo,it`s NOT a Palindrome Number .\n";
	}
}


int main()
{
	int Num = ReadPositiveNumber("Please, Enter Positive Number : ");
	PrintResult(Num);




}

