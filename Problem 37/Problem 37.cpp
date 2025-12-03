
#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int ReadNumber()
{
    int Num;
    do
    {
        cout << "Please, Enter Number Of Elements : ";
        cin >> Num;
    } while (Num <= 0);
    return Num;
}

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void FillArrayWithRandomNumbers(int Arr[100], int& Length)
{
    Length = ReadNumber();
    for (int i = 0; i < Length; i++)
    {
        Arr[i] = RandomNumber(1, 100);
    }
}

void AddArrayElement(int Number, int Arr[100], int & Length)
{
    Length++;
   Arr[Length-1] = Number;

}

void CopyArrayUsingAddArrayElement(int SourceArr[100],int DestinationArr[100],int &Length, int &DesArrLength)
{
    for (int i = 0; i < Length; i++)
    {
        AddArrayElement(SourceArr[i], DestinationArr, DesArrLength);
    }
    
    /*for (int i = 0; i < Length; i++)
    {
        DestinationArr[i] = SourceArr[i];
    }*/
   
}



void PrintArray(int Arr[100], int& Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}






int main()
{
    srand((unsigned)time(NULL));

    int Arr[100], Arr2[100],Length=0 ,Arr2Length=0;
    FillArrayWithRandomNumbers(Arr, Length);

    cout << "\nArray 1 Elements : \n";
    PrintArray(Arr, Length);

    CopyArrayUsingAddArrayElement(Arr, Arr2, Length, Arr2Length);
    cout << "\nArray 2 Elements After Copy : \n";
    PrintArray(Arr2,Arr2Length);
    



}
