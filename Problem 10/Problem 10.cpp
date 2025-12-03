

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Num;
	do
	{
		cout << Message;
		cin >> Num;
	} while (Num <=0 );
	

	return Num;
}

// Method 1 By Divisior Extract And Remove

void PrintNumberDigitsInOrder(int Num)
{
	
	int Div = 1;
	while (Num / Div >= 10)
	{
		Div *= 10;
	}

	while (Div > 0)
	{
		int FirstDigit = Num / Div; //Extract FirstDigit
		Num %= Div; //Remove First Digit
		cout << FirstDigit << endl;
		Div /= 10;
	}
	
}


//Method 2 By String

//void PrintNumberDigitsInOrder(string Num)
//{
//	for (int i = 0; i <= Num.length()-1 ; i++)
//	{
//		cout << Num[i] << endl;
//	}
//}


//Method 3 By Reverse Number

int ReverseNumber(int Num)
{

	int Reversed = 0;

	while (Num > 0)
	{
		int LastDigit = Num % 10;
		Num /= 10;

		Reversed = Reversed * 10 + LastDigit;

	}
	
	return Reversed;
}

void PrintDigitsInOder(int ReverseNum)
{
	while (ReverseNum > 0)
	{
		int FirstDigit = ReverseNum % 10; //it`s Last Digit In ReverseNum But First In Real Number
		ReverseNum /= 10;

		cout << FirstDigit << endl;
	}

	
}

void PrintDigitsInReverse(int Num)
{

	while (Num > 0)
	{
		int LastDigit = Num % 10;//Extract Last Digit 
		Num /= 10;//Remove Last Digit
		cout << LastDigit << endl;
	}

}


int main()
{
	int Num = ReadPositiveNumber("Enter Positive Number : ");
	//PrintNumberDigitsInOrder(Num);
	
	PrintDigitsInOder(ReverseNumber(Num));
	cout << "\n--------------------------------\n";
	PrintDigitsInReverse(Num);

}

