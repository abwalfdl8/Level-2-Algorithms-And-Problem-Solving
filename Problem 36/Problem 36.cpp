

#include <iostream>
using namespace std;

int ReadNumber()
{
    int Num;
    cout << "Please,Enter A Number ? ";
    cin >> Num;

    return Num;
}

void AddArrayElement(int Number, int Arr[100], int& Length)
{
    Length++;
    
    Arr[Length-1] = Number;
   
   
}

void InputUserNumberInArray(int Arr[100], int& Length)
{
    bool AddMore = true;
    
    do
    {
       AddArrayElement(ReadNumber(), Arr, Length);
       cout << "\nDo You Want To Add More Numbers ? [0]:NO [1]:Yes ? ";
       cin >> AddMore;
    } while (AddMore);



}
void PrintArray(int Arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int Arr[100], Length = 0;
   // AddArrayElement(Arr, Length);
        
       InputUserNumberInArray(Arr, Length);
        cout << "\nArray Length : " << Length << endl;
        cout << "\nArray Elements : ";
        PrintArray(Arr, Length);


    









}

