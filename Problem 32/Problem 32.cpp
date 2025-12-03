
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


void FillArrayWithRandomNumber(int Arr[100],int &Length)
{
    Length = ReadPositiveNumber("Enter Number Of Elements: ");
    for (int i = 0 ; i < Length; i++)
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
}

void CopyArrayInReverseOrder(int Arr1[100],int Arr2[100],int Length)
{
    for (int i = 0; i < Length; i++)
    {
        Arr2[i] = Arr1[ Length-(i+1) ];
    }

    //Method 2
    /*int c = 0;
    for (int i = Length-1 ; i >= 0; i--)
    {
        Arr2[c] = Arr1[i];
        c++;
    }*/

}


int main()
{
    srand((unsigned)time(NULL));

    int Arr1[100], Length = 0;
    FillArrayWithRandomNumber(Arr1, Length);

    int Arr2[100];
    CopyArrayInReverseOrder(Arr1, Arr2, Length);

    cout << "\nArray 1 Elements : \n";
    PrintArray(Arr1, Length);
    cout << "\n";
    cout << "\nArray 2 Elements After Copying Array 1 in Reversed Order :\n";
    PrintArray(Arr2, Length);
    cout << "\n";

}

