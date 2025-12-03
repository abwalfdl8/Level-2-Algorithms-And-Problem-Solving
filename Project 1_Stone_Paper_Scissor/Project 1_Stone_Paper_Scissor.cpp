

#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enGameChoice { Stone = 1, Paper = 2, Scissor = 3 };
enum enRoundWinner { Player = 1, Computer = 2, Draw = 3 };

struct stRound
{
	short RoundNumber;
	enGameChoice PlayerChoice;
	enGameChoice ComputerChoice;
	enRoundWinner RoundWinner;
	string RoundWinnerName;
};

struct stGameResults
{
	short RoundsCount = 0;
	short PlayerWins = 0;
	short ComputerWins = 0;
	short Draws = 0;
	enRoundWinner GameWinner;
	string GameWinnerName = "";
};

short HowManyRounds()
{
	short Rounds;
	do
	{
		cout << "How Many Rounds From 1 To 10 ? ";
		cin >> Rounds;
	} while (Rounds < 1 || Rounds >10);
	return Rounds;
}

enGameChoice ReadPlayerChoice()
{
	short Choice;

	do
	{
		cin >> Choice;

	} while (Choice < 1 || Choice > 3);

	return (enGameChoice)Choice;
}

int RandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

enGameChoice GetComputerChoice()
{
	return (enGameChoice)RandomNumber(1, 3);
}

enRoundWinner WhoWinRound(enGameChoice PlayerChoice, enGameChoice ComputerChoice)
{
	if (PlayerChoice == ComputerChoice)
	{
		return enRoundWinner::Draw;
	}

	switch (PlayerChoice)
	{
	case enGameChoice::Paper:
		if (ComputerChoice == enGameChoice::Scissor)
		{
			return enRoundWinner::Computer;
		}
		break;
	case enGameChoice::Scissor:
		if (ComputerChoice == enGameChoice::Stone)
		{
			return enRoundWinner::Computer;
		}
		break;
	case enGameChoice::Stone:
		if (ComputerChoice == enGameChoice::Paper)
		{
			return enRoundWinner::Computer;
		}
		break;

	}
	return enRoundWinner::Player;
	/*else if (ComputerChoice == enGameChoice::Paper && PlayerChoice == enGameChoice::Stone)
	{
		return enRoundWinner::Computer;
	}
	else if (ComputerChoice == enGameChoice::Stone && PlayerChoice == enGameChoice::Scissor)
	{
		return enRoundWinner::Computer;
	}
	else if (ComputerChoice == enGameChoice::Scissor && PlayerChoice == enGameChoice::Paper)
	{
		return enRoundWinner::Computer;
	}
	else
	{
		return enRoundWinner::Player;
	}*/

}
string GetWinnerName(enRoundWinner Winner)
{
	/*switch (Winner)
	{
	case enRoundWinner::Computer: return "[Computer]";
	case enRoundWinner::Player: return "[Player]";
	case enRoundWinner::Draw: return "[No Winner]";
	}*/

	string arrWinnerName[3] = { "Player1","Computer","No Winner" };
	return arrWinnerName[Winner - 1];
}

string GetChoiceName(enGameChoice Choice)
{
	/*switch (Choice)
	{
	case enGameChoice::Paper: return "Paper";
	case enGameChoice::Scissor: return "Scissor";
	case enGameChoice::Stone: return "Stone";
	}*/
	string arrChoiceName[3] = { "Stone","Paper","Scissor" };
	return arrChoiceName[Choice - 1];

}

void SetScreenWinner(enRoundWinner Winner)
{
	switch (Winner)
	{
	case enRoundWinner::Computer:
		system("color 4f");
		cout << "\a";
		break;
	case enRoundWinner::Player:
		system("color 2f");
		break;
	case enRoundWinner::Draw:
		system("color 6f");
		break;
	default:
		system("color 0f");
		break;
	}
}



stRound PlaySingleRound(short RoundNumber)
{
	stRound Round;
	cout << "\nRound [" << RoundNumber << "] begins: \n";
	cout << "\nYour Choice [1]: Stone [2]: Paper [3]: Scissor ? \n";
	Round.PlayerChoice = ReadPlayerChoice();
	Round.ComputerChoice = GetComputerChoice();
	Round.RoundNumber = RoundNumber;
	Round.RoundWinner = WhoWinRound(Round.PlayerChoice, Round.ComputerChoice);
	Round.RoundWinnerName = GetWinnerName(Round.RoundWinner);
	SetScreenWinner(Round.RoundWinner);

	return Round;
}

void ShowRoundResults(stRound Round)
{

	cout << "\n----------Round[" << Round.RoundNumber << "]---------\n";
	cout << "\nPlayer 1 Choice : " << GetChoiceName(Round.PlayerChoice);
	cout << "\nComputer Choice : " << GetChoiceName(Round.ComputerChoice);
	cout << "\nRound Winner : " << Round.RoundWinnerName;
	cout << "\n---------------------------\n";
}

enRoundWinner GetGameWinner(short PlayerWins, short ComputerWins)
{
	if (PlayerWins == ComputerWins)
	{
		return enRoundWinner::Draw;
	}
	else if (ComputerWins > PlayerWins)
	{
		return enRoundWinner::Computer;
	}
	else
	{
		return enRoundWinner::Player;
	}
}

stGameResults FillGameResults(short RoundsCount, short PlayerWins, short ComputerWins, short Draws)
{
	stGameResults GameResults;

	GameResults.RoundsCount = RoundsCount;
	GameResults.PlayerWins = PlayerWins;
	GameResults.ComputerWins = ComputerWins;
	GameResults.Draws = Draws;
	GameResults.GameWinner = GetGameWinner(GameResults.PlayerWins, GameResults.ComputerWins);
	GameResults.GameWinnerName = GetWinnerName(GameResults.GameWinner);

	return GameResults;
}

stGameResults PlayGame(short RoundsCount)
{

	stRound Round;
	short Player1WinTimes = 0, ComputerWinTimes = 0, DrawTimes = 0;

	for (int i = 1;i <= RoundsCount;i++)
	{
		Round = PlaySingleRound(i);
		ShowRoundResults(Round);

		if (Round.RoundWinner == enRoundWinner::Computer)
		{
			ComputerWinTimes++;
		}
		else if (Round.RoundWinner == enRoundWinner::Player)
		{
			Player1WinTimes++;
		}
		else
		{
			DrawTimes++;
		}

	}

	return FillGameResults(RoundsCount, Player1WinTimes, ComputerWinTimes, DrawTimes);
}

string Tabs(short NumberOfTabs)
{
	string t = "";
	for (int i = 1;i <= NumberOfTabs;i++)
	{
		t += "\t";
	}
	return t;
}

void ShowGameOverScreen()
{
	cout << "\n" << Tabs(2) << "----------------------------------------------\n";
	cout << "\t\t          +++ G a m e O v e r +++            ";
	cout << "\n" << Tabs(2) << "----------------------------------------------\n";
}

void ShowGameResults(stGameResults GameResults)
{
	cout << "\n" << Tabs(2) << "--------------[Game Results]-------------\n";
	cout << "\n" << Tabs(2) << "Game Rounds: " << GameResults.RoundsCount;
	cout << "\n" << Tabs(2) << "Player 1 Win Times : " << GameResults.PlayerWins;
	cout << "\n" << Tabs(2) << "Computer Win Times: " << GameResults.ComputerWins;
	cout << "\n" << Tabs(2) << "Draw Times : " << GameResults.Draws;
	cout << "\n" << Tabs(2) << "Final Winner: " << GameResults.GameWinnerName;
	cout << "\n" << Tabs(2) << "----------------------------------------------\n";
}
void ResetScreen()
{
	system("cls");
	system("color 0f");
}
void StartGame()
{
	stGameResults Results;

	char Again = 'Y';

	do
	{
		ResetScreen();
		Results = PlayGame(HowManyRounds());
		ShowGameOverScreen();
		ShowGameResults(Results);

		cout << "\n" << Tabs(2) << "Do You Want To Play Again? Y/N ? ";
		cin >> Again;
	} while (Again == 'Y' || Again == 'y');

}


int main()
{
	srand((unsigned)time(NULL));

	StartGame();


}

