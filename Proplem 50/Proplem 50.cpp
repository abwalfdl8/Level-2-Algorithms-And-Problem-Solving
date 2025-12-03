
#include <iostream>
using namespace std;

float ReadNumber()
{
    float Num;
    cout << "Please Enter Number: ";
    cin >> Num;
    return Num;
}

float MyPow(float Num, float Power)
{
   float Result = 1;

    for (int i = 1; i <=Power; i++)
    {
        Result *= Num;
    }

    return Result;
}



float MySqrt(float Num)
{
    return pow(Num, 0.5);
    /*for (int i = 1; i <= Num; i++)
    {
        if ( (Num / i) == i)
        {
            return i;
        }
    }
    return -1;*/
}

int main()
{
    
    float Num = ReadNumber();

    cout << "My Sqrt Result : " << MySqrt(Num) << endl;
    cout << "C++ Sqrt Result : " << sqrt(Num) << endl;

  


}

