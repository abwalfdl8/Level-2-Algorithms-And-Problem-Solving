
#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enCharType{SmallLetter=1,CapitalLetter=2,SpecialCharacter=3,Digit=4};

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

int RandomNumbers(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SmallLetter: return char(RandomNumbers('a', 'z'));
        
    case enCharType::CapitalLetter: return char(RandomNumbers('A', 'Z'));
        
    case enCharType::SpecialCharacter: return char(RandomNumbers('!', '/'));
        
    case enCharType::Digit:  return char(RandomNumbers('1', '9'));
        
    }

}

string GenerateWord(enCharType CharType, short WordLength)
{
    string Word = "";
    for (int i = 1; i <= WordLength; i++)
    {
        Word += GetRandomCharacter(enCharType::CapitalLetter);
    }
    return Word;
}

string GenerateKey()
{
   return GenerateWord(enCharType::CapitalLetter,4) + "-" + GenerateWord(enCharType::CapitalLetter,4) 
       + "-" + GenerateWord(enCharType::CapitalLetter, 4)+"-"+ GenerateWord(enCharType::CapitalLetter, 4);
}

void FillArrayWithKeys(string Arr[100],int &Length)
{
    
    for (int i = 0; i < Length; i++)
    {
        Arr[i] = GenerateKey();
    }
}

void PrintStringArray(string Arr[100], int & Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << "Array[" << i << "]: "<< Arr[i] <<endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    string Arr[100];

    int Length = ReadPositiveNumber("How Many Keys Do You Want To Generate ? ");
    FillArrayWithKeys(Arr, Length);

    cout << "\nArray Elements : \n\n";
    PrintStringArray(Arr, Length);
   



}

