
#include <iostream>
#include<cstdlib>
#include<ctime>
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
void AddArrayElement(int Number, int Arr[100], int& Length)
{
    Length++;
    Arr[Length - 1] = Number;
}

//void FillArrayWithNumbers(int Arr[100], int& Length)
//{
//    bool AddMore = true;
//
//    do
//    {
//        int Num = ReadPositiveNumber("Enter A Number : ");
//        AddArrayElement(Num, Arr, Length);
//        cout << "Do You Want More Element ? [0]:No [1]:Yes ? ";
//        cin >> AddMore;
//    } while (AddMore);
//
//}

short FindNumberPositionInArray(int Num, int Arr[100], int& Length)
{
    for (int i = 0; i < Length; i++)
    {
        if (Arr[i] == Num)
        {
            return i;
        }
    }

    return -1;
}

bool IsNumberInArray(int Num ,int Arr[100] ,int & Length)
{
    return ( FindNumberPositionInArray(Num, Arr, Length) != -1 );
}

void CopyDistinctNumbersToArray(int SrcArr[100],int DesArr[100],int &SrcArrLength,int &DesArrLength)
{
    
    for (int i = 0; i < SrcArrLength; i++)
    {
        if ( ! IsNumberInArray( SrcArr[i], DesArr, DesArrLength))
        {
            AddArrayElement(SrcArr[i], DesArr, DesArrLength);
        }
      
    }
    
   /* AddArrayElement(SrcArr[3], DesArr, DesArrLength);
    AddArrayElement(SrcArr[5], DesArr, DesArrLength);
    AddArrayElement(SrcArr[9], DesArr, DesArrLength);*/

}

void PrintArray(int Arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << "\n";
}


int main()
{

    
   int Arr1[100] = { 10,10,10,50,50,70,70,70,70,90 };
   int Arr1Length = 10;

    cout << "\nArray 1 Element : \n";
    PrintArray(Arr1, Arr1Length);

    int Arr2[100], Arr2Length = 0;
    CopyDistinctNumbersToArray(Arr1,Arr2,Arr1Length,Arr2Length);

    cout << "\nArray 2 Distinct Elements : \n";
    PrintArray(Arr2, Arr2Length);

     
    


}

