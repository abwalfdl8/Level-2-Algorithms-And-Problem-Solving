

#include <iostream>
#include<string>
using namespace std;

string ReadText()
{
	string Text;
	cout <<"Please, Enter Text : ";
	getline(cin, Text);
	return Text;
}

string EncryptText(string PlainText , short EncryptionKey)
{
	string CipherText;

	for (int i = 0; i < PlainText.length(); i++)
	{
		CipherText += (PlainText[i] + EncryptionKey);
	}
	
	return CipherText;
}

string DecryptText(string CipherText ,short EncryptionKey)
{
	string PlainText;

	for (int i = 0; i < CipherText.length(); i++)
	{
		PlainText += (CipherText[i] - EncryptionKey);
	}
	return PlainText;
}

int main()
{
	string Text = ReadText();
	const short EncryptionKey = 2;
	string TextAfterEncryption = EncryptText(Text, EncryptionKey);
	string TextAfterDecryption = DecryptText(TextAfterEncryption, EncryptionKey);

	cout << "\nText Before Encryption : " << Text << endl;
	cout << "Text After Encryption: " << TextAfterEncryption << endl;
	cout << "Text After Decryption: " << TextAfterDecryption << endl;



}

