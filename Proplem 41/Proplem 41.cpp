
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
    do
    {
      int LastDigit = Num % 10; //Extract Last Digti
      Num /= 10; //Remove Last Digit
      Reversed = Reversed*10 + LastDigit;
        
    } while (Num > 0 );

    return Reversed;
}

bool IsPalindrome(int Num)
{

    return (Num == ReverseNumber(Num));

}

void AddArrayElement(int Num, int Arr[100], int& Length)
{
    Length++;
    Arr[Length - 1] = Num;
}

void FillArray(int Arr[100], int & Length)
{
    Length = ReadPositiveNumber("Enter Number Of Elements: ");

    for (int i = 0; i < Length; i++)
    {
        cout << "Arr[" << i + 1 << "]: ";
        cin >> Arr[i];
    }
 
  /*  bool AddMore = true;
    do
    {
        int Num = ReadPositiveNumber("Enter A Number : ");
        AddArrayElement(Num, Arr, Length);
        cout << "Do You Want More Element ? [0]: No [1]: Yes ?";
        cin >> AddMore;
    } while (AddMore);*/

}

void PrintArray(int Arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << "\n";
}

bool IsPalindromArray(int Arr[100],int Length)
{
    for (int i = 0; i < Length; i++)
    {
        if ( Arr[i] != Arr[Length - 1 - i])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int Arr[100], Length = 0;

    FillArray(Arr, Length);
    cout << "\nArray Elements: \n";
    PrintArray(Arr, Length);

    if (IsPalindromArray(Arr,Length))
    {
        cout << "\nYes, Array Is Palindrome \n";
    }
    else
    {
        cout << "\nNo, Array Is Not Palindrome \n";
    }

}

