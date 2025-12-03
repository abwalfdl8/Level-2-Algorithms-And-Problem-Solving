

#include <iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4 };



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

int RandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

char GetRandomCharacter(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::SmallLetter:
		return char(RandomNumber('a', 'z'));
		break;
	case enCharType::CapitalLetter:
		return char(RandomNumber('A', 'Z'));
		break;
	case enCharType::SpecialCharacter:
		return char(RandomNumber('!', '/'));
		break;
	case enCharType::Digit:
		return char(RandomNumber('0', '9'));
		break;
	}
}

string GenerateWord(enCharType CharType, short Length, bool IsRandomCharacter)
{
	string Word = "";


	for (int i = 1; i <= Length; i++)
	{
		if (IsRandomCharacter)
		{
			enCharType RandomType = (enCharType)RandomNumber(1, 4); // اختار نوع عشوائي
			Word += GetRandomCharacter(RandomType);
		}
		else
		{
			Word += GetRandomCharacter(enCharType::CapitalLetter);
		}
	}

	return Word;
}

string GenerateKey(short WordLength, short KeyParts, bool IsRandom)
{
	string Key = "";
	for (int i = 1; i <= KeyParts; i++)
	{
		Key += GenerateWord((enCharType)RandomNumber(1, 4), WordLength, IsRandom);
		if (i != KeyParts)
			Key += "-";
	}

	return Key;
}

void GenerateKeys(short NumberOfKeys, short WordLength, short KeyParts, bool IsRandom)
{
	for (int i = 1; i <= NumberOfKeys; i++)
	{
		cout << "Key [" << i << "]: " << GenerateKey(WordLength, KeyParts, IsRandom) << endl;
	}
}

int main()
{
	srand((unsigned)time(NULL));
	bool IsRandom;
	short NumberOfKeys = ReadPositiveNumber("How Many Keys You Want To Generate ? \n");
	short WordLength = ReadPositiveNumber("How Many Letters in Each Word ? \n");
	cout << "What is Type Of Letter (Random Or Not) ?\n";
	cin >> IsRandom;
	short KeyParts = ReadPositiveNumber("How Many Key Parts ? \n");

	GenerateKeys(NumberOfKeys, WordLength, KeyParts, IsRandom);





}

