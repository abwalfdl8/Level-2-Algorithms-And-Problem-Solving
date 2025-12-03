
#include <iostream>
#include<cstdlib>
#include<cmath>
#include<ctime>
using namespace std;

enum enQuestionLevel { Easy = 1, Med = 2, Hard = 3, MixLev = 4 };
enum enOperationType { Add = 1, Sub = 2, Mul = 3, Div = 4, MixOp = 5 };

struct stQuestion
{
	int Number1;
	int Number2;
	enOperationType OpType;
	enQuestionLevel Level;

	int CorrectAnswer;
	int PlayerAnswer;
	bool IsCorrect;
};

struct stQuiz
{
	stQuestion Questions[100];
	short QuestionCount;
	enQuestionLevel Level;
	enOperationType OpType;

	short RightAnswers = 0;
	short WrongAnswers = 0;
	bool IsPass = false;

};


short HowManyQuestion()
{
	short Number;

	do
	{
		cout << "How Many Question Do You Want ? ";
		cin >> Number;
	} while (Number < 1 || Number >10);
	

	return Number;
}

enQuestionLevel ReadQuestionLevel()
{
	short Level;
	do
	{
		cout << "Enter Querstion Level [1]:Easy ,[2]:Med ,[3]:Hard ,[4]:Mix ? ";
		cin >> Level;
	} while (Level <= 0 || Level > 4);

	return (enQuestionLevel)Level;
}

enOperationType ReadOperationType()
{
	short OpType;
	do
	{
		cout << "Enter Operation Type [1]:Add , [2]:Sub , [3]:Mul ,[4]:Div , [5]:Mix ? ";
		cin >> OpType;
	} while (OpType <= 0 || OpType > 5);

	return (enOperationType)OpType;
}

int RandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

string GetOperationSymbol(enOperationType Operation)
{
	switch (Operation)
	{
	case enOperationType::Add:
		return "+";
		break;
	case enOperationType::Sub:
		return "-";
		break;
	case enOperationType::Mul:
		return "*";
		break;
	case enOperationType::Div:
		return "/";
		break;
	case enOperationType::MixOp:
		return "MixOp";
		break;
	}
}

string GetLevelName(enQuestionLevel Level)
{
	switch (Level)
	{
	case enQuestionLevel::Easy: return"Easy";
	case enQuestionLevel::Med: return"Med";
	case enQuestionLevel::Hard: return"Hard";
	case enQuestionLevel::MixLev: return"MixLev";
	}

}




int SimpleCalculator(int Num1 ,int Num2, enOperationType OpType)
{
	switch (OpType)
	{
	case enOperationType::Add:
		return Num1 + Num2;
		break;
	case enOperationType::Sub:
		return Num1 - Num2;
		break;
	case enOperationType::Mul:
		return Num1 * Num2;
		break;
	case enOperationType::Div:
		if (Num2 == 0) return 0;
		return Num1 / Num2;
		break;
	}



}


stQuestion GenerateQuestion(enQuestionLevel Level, enOperationType OpType)
{
	stQuestion QuestionInfo;

	if (Level == enQuestionLevel::MixLev)
	{
		Level = (enQuestionLevel)RandomNumber(1, 3);
	}

	if (OpType == enOperationType::MixOp)
	{
		OpType = (enOperationType)RandomNumber(1, 4);
	}

	QuestionInfo.Level = Level;
	QuestionInfo.OpType = OpType;



	switch (Level)
	{
	    case enQuestionLevel::Easy:
			QuestionInfo.Number1 = RandomNumber(1, 10);
			QuestionInfo.Number2 = RandomNumber(1, 10);
			break;
		case enQuestionLevel::Med:
			QuestionInfo.Number1 = RandomNumber(10, 50);
			QuestionInfo.Number2 = RandomNumber(10, 50);
			break;
		case enQuestionLevel::Hard:
			QuestionInfo.Number1 = RandomNumber(50, 100);
			QuestionInfo.Number2 = RandomNumber(50, 100);
			break;
	}

	QuestionInfo.CorrectAnswer = SimpleCalculator(QuestionInfo.Number1, QuestionInfo.Number2, QuestionInfo.OpType);
	
	return QuestionInfo;

}

void AskAndCorrect(stQuiz& QuizInfo)
{
	for (int i = 0;i<QuizInfo.QuestionCount;i++)
	{
		stQuestion &Question = QuizInfo.Questions[i];

		cout << "\nQuestion [" << i+1 << "/" << QuizInfo.QuestionCount << "]\n\n";
		cout << Question.Number1 << "\n";
		cout << Question.Number2;
		cout << " " << GetOperationSymbol(Question.OpType)<<endl;
		cout << "---------\n";
		cin >> Question.PlayerAnswer;

		Question.IsCorrect = (Question.CorrectAnswer == Question.PlayerAnswer);

		if (Question.IsCorrect)
		{
			QuizInfo.RightAnswers++;
			cout << "\nRight Answer :-)\n";
			system("color 2f");
		}
		else
		{
			cout << "\a";
			system("color 4f");
			QuizInfo.WrongAnswers++;
			cout << "\nWrong Answer :-(";
			cout << "\nThe Right Answer Is : " << Question.CorrectAnswer << endl;
		}


	}

	QuizInfo.IsPass = (QuizInfo.RightAnswers >= QuizInfo.WrongAnswers);
	
}

void PlayMathGame()
{
	stQuiz QuizInfo;

	QuizInfo.QuestionCount =HowManyQuestion(); 
	QuizInfo.Level = ReadQuestionLevel();
	QuizInfo.OpType = ReadOperationType();
	 
	for (int i = 0;i < QuizInfo.QuestionCount;i++)
	{
		QuizInfo.Questions[i] = GenerateQuestion(QuizInfo.Level, QuizInfo.OpType);
	}

	AskAndCorrect(QuizInfo);
	
	if (QuizInfo.IsPass)
	{
		system("color 2f");
		cout << "\n----------------------------------------\n";
		cout << "\nFinal Result Is: PASS\n";
		cout << "\n----------------------------------------\n";
	}
	else
	{
		system("color 4f");
		cout << "\n----------------------------------------\n";
		cout << "\nFinal Result Is: FAIL\n";
		cout << "\n----------------------------------------\n";
	}



	cout << "\n----------------------------------------\n";
	cout << "\nNumber Of Questions : " << QuizInfo.QuestionCount;
	cout << "\nQuestinos Level : " << GetLevelName(QuizInfo.Level);
	cout << "\nOperation Type : " << GetOperationSymbol(QuizInfo.OpType);
	cout << "\nRight Answers : " << QuizInfo.RightAnswers;
	cout << "\nWrong Answers :" << QuizInfo.WrongAnswers;
	cout << "\n----------------------------------------\n";


}

void ResetScreen()
{
	system("cls");
	system("color 0f");
}

void startGame()
{
	char PlayAgain = 'Y';

	do
	{
		ResetScreen();
		PlayMathGame();
		cout << "\nDo You Want To Play Again ? ";
		cin >> PlayAgain;

	} while (PlayAgain == 'Y' || PlayAgain == 'y');

}

int main()
{
	srand((unsigned)time(NULL));

	startGame();


	

}
