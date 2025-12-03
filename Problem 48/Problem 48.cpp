
#include <iostream>
using namespace std;

float ReadNumber()
{
	float Num;
	cout << "Please,Enter Number : ";
	cin >> Num;
	return Num;
}
float GetFractionPart(float Num)
{
	return Num - int(Num);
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



int MyFloor(float Num)
{
	if ( MyAbs( GetFractionPart(Num) ) > 0)
	{
		if (Num > 0)
		{
			return int(Num);
		}
		else
		{
			return int(Num) - 1;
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

	cout << "My Floor Result : " << MyFloor(Num) << endl;
	cout<<"C++ Floor Result : " << floor(Num) << endl;

}

