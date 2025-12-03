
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


void FillArrayWithRandomNumber(int Arr[100], int& Length)
{
    
    for (int i = 0; i < Length; i++)
    {
        Arr[i] = RandomNumber(1, 100);
    }

}
void PrintArray(int Arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << "\n";
}

short FindNumberPositionInArray(int Arr[100],int & Key ,int &Length)
{
   
    int i = 0;
    while( i < Length )
    {
        if (Key == Arr[i])
        {
            return i;
        }
        i++;
    }
  
    return -1;
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[100] , Length=0 ;
    Length = ReadPositiveNumber("Enter Number Of Elements: ");
    FillArrayWithRandomNumber(Arr, Length);
    cout << "\nArray 1 Elements : \n";
    PrintArray(Arr, Length);

    int KeyNumber = ReadPositiveNumber("\nPlease ,Enter Number To Search For ? \n");
    cout << "\nNumber You Are Looking For Is : " << KeyNumber << endl;

    short NumberPosition = FindNumberPositionInArray(Arr, KeyNumber, Length);

    if ( NumberPosition !=-1 )
    {
        cout << "\nThe Number Found At Position : " << NumberPosition << endl;
        cout << "\nThe Number Found it`s Order : " << NumberPosition + 1 << endl;
    }
    else
    {
        cout << "\n The Number Is Not Found :-( \n";
    }
   
}

