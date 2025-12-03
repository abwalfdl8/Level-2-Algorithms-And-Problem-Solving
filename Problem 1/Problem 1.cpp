

#include <iostream>
using namespace std;

void PrintHeader()
{
    cout << "\n\n\t\t\tMultiplication Table From 1 To 10 \t\t\n\n";
    cout << "\t";
    for (int i = 1; i <= 10; i++)
    {
        cout << i << "\t";
    }
    cout << "\n---------------------------------------------------------------------------------------\n";
}
string ColumnSeprator(int N)
{
    return N < 10 ? "   |" : "  |";
}
void PrintRow(int Num)
{
    cout << " " << Num << " " << ColumnSeprator(Num)<< "\t";
    for (int i = 1; i <= 10; i++)
    {
        cout << Num * i << "\t";
    }
    cout << endl;
}

void PrintMultiplicationTable()
{
    PrintHeader();
    for (int i = 1; i <= 10; i++)
    {
        PrintRow(i);
    }

}

//void PrintMultiplicationTable()
//{
//    PrintHeader();
//    for (int i = 1; i <= 10; i++)
//    {
//        cout << i <<" " << ColumnSeprator(i)<<" ";
//        for (int j = 1; j <= 10; j++)
//        {
//            cout << i * j << "\t";
//        }
//        cout << endl;
//    }
//}




int main()
{

    PrintMultiplicationTable();
}

