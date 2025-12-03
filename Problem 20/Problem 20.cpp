

#include <iostream>
#include <cstdlib>
using namespace std;

enum enCharType{SmallLetter=1,CaptialLater=2,SpecialCharacter=3,Digit=4};

int RandomNumber(int From, int To)
{
	int RandNum = rand() % (To - From + 1) + From;
	return RandNum;
}

char GetRandomCharacter(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::SmallLetter :
		return char(RandomNumber(97, 122));
		break;
	case enCharType::CaptialLater :
		return char(RandomNumber(65, 90));
		break;
	case enCharType::SpecialCharacter :
		return char( RandomNumber(33, 47));
	case enCharType::Digit:
		return char(RandomNumber(48, 57));

    }
}

int main()
{
	srand((unsigned)time(NULL));

	enCharType CharType1 = enCharType::SmallLetter;
	enCharType CharType2 = enCharType::CaptialLater;
	enCharType CharType3 = enCharType::SpecialCharacter;
	enCharType CharType4 = enCharType::Digit;

	cout << GetRandomCharacter(CharType1) << endl;
	cout << GetRandomCharacter(CharType2) << endl;
	cout << GetRandomCharacter(CharType3) << endl;
	cout << GetRandomCharacter(CharType4) << endl;


}
 
