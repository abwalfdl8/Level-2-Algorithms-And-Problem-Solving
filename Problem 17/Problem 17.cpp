

#include <iostream>
using namespace std;

string ReadPassword()
{
	string Pass;
	cout << "Please ,Enter three Letter Password (All Captial)? \n";
	cin >> Pass;
	return Pass;
}

bool GuessPassword(string Pass)
{
	string Word = "";
	int Trial = 0;

	for (int i = 'A'; i <= 'Z'; i++)
	{
		for (int j = 'A'; j <= 'Z'; j++)
		{
			for (int k = 'A'; k <= 'Z'; k++)
			{
				Word += char(i);
				Word += char(j);
				Word += char(k);

				
				
			    Trial++;

		        cout << "TriaL[" << Trial << "]: " << Word << endl;
				if (Pass == Word)
			    {
					cout << "\nPassword Is : " << Word << "\nFound After " << Trial << " Trial(s)." << endl;
					return true;
			    }
		
				Word = "";
				
				
			
			}
		}
		cout << endl;
	}
	return false;
}






int main()
{
	GuessPassword(ReadPassword());
}

