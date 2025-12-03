
#include <iostream>
#include<cmath>
using namespace std;

float ReadNumber()
{
	float Num;
	cout << "Pease, Enter Number : ";
	cin >> Num;
	return Num;
}

float MyAbs(float Num)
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


float GetFractionPart(float Num )
{
    float Fraction;
		
	Fraction = Num-(int)Num;

	return Fraction;
}



int MyRound(float Num)
{
   
	int IntPart = (int)Num;
	float FractionPart = GetFractionPart(Num);

	if ( MyAbs( FractionPart ) >= 0.5)
	{
		if (Num > 0)
		{
			return ++IntPart;
		}
		else
		{
			return --IntPart;
		}

	}
	else
	{
		return IntPart;
	}


}



int main()
{
	float Num = ReadNumber();

	cout << "My Round Result : " <<MyRound( Num) << endl;

	cout <<"C++ Round Result : " << round(Num) << endl;


}

