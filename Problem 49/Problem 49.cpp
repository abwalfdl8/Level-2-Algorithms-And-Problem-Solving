
#include <iostream>
#include<cmath>
using namespace std;

float ReadNumber()
{
    float Num;
    cout << "Please ,Enter Number : ";
    cin >> Num;
    return Num;
}

float GetFractionPart(float Num)
{
    return Num - int(Num);

}


int MyCeil(float Num)
{
    if (  abs( GetFractionPart(Num) ) > 0 )
    {

        if (Num > 0)
        {
            return int(Num) + 1;
        }
        else
        {
            return int(Num);
        }

    }
    else
    {
        return Num;
    }

}


int main()
{
    float Num = ReadNumber();

    cout << "My Ceil Result : " << MyCeil(Num) << endl;
    cout << "C++ Ceil Result : " << ceil(Num) << endl;

    
}

