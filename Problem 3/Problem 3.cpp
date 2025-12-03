
#include <iostream>
using namespace std;

enum enPerfectOrNot{Perfect =1 ,NotPerfect=2 };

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

int SumNumberDivisors(int Num)
{
    int Sum = 0;
    for (int i = 1; i < Num ; i++)
    {
        if (Num % i == 0)
        {
            Sum += i;
        }

    }

    return Sum;

}

enPerfectOrNot CheckPerfect(int Num)
{
    if (SumNumberDivisors(Num) == Num)
    {
        return enPerfectOrNot::Perfect;
    }
    else
    {
        return enPerfectOrNot::NotPerfect;
    }

}

void PrintResult(int Num)
{
    if (CheckPerfect(Num) == enPerfectOrNot::Perfect)
    {
        cout << Num << " Is Perfect Number"<<endl;
    }
    else
    {
        cout << Num << " Is NOT Perfect Number"<<endl;
    }
}


int main()
{
    
    PrintResult( ReadPositiveNumber("Please Enter Positive Number : ") );

    


}

