
#include <iostream>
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

void PrintWordsFromAAAtoZZZ(int Num)
{
	string Word = "";
	for (int i ='A'; i <= 'A'+(Num-1); i++)
	{
		for (int j = 'A'; j <= 'A' + (Num - 1); j++)
		{
			for (int k = 'A'; k <= 'A' + (Num - 1); k++)
			{
				Word += char(i);
				Word += char(j);
				Word += char(k);
				//cout << char(i) << char(j) << char(k) << endl;;
				cout <<Word << endl;
				
				Word = "";
			}
			cout << endl;
		}
		cout << "---------------------------------------------\n";
	}


}



int main()
{
	int Num = ReadPositiveNumber("Please , Enter Positive Number : ");

	PrintWordsFromAAAtoZZZ(Num);


}

