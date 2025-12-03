
#include <iostream>
#include <cmath>
using namespace std;

float ReadNumber()
{
    float Num;
    cout << "Please,Enter A Number : ";
    cin >> Num;
    return Num;
}

float MyAps(float Num)
{
    if (Num > 0)
    {
        return Num;
    }
    else
    {
        return Num * -1;
    }
}

int main()
{
   float Num = ReadNumber();
    cout << "My Apps Result : " << MyAps(Num)<<endl;
    cout << "C++ Apps Result : " << abs(Num)<<endl;
}

