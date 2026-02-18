#include <iostream>
#include <string>
#include <random>

using namespace std;

// Function Prototypes
string getPlayerChoice();
string getComputerChoice();
int determineWinner(string player, string computer);
void updateScore(int result, int& playerScore, int& computerScore);
void displayFinalResult(int playerScore, int computerScore);

int main()
{
    int playerScore = 0;
    int computerScore = 0;

    string playerChoice;

    do
    {
        playerChoice = getPlayerChoice();

        if (playerChoice == "quit")
            break;

        string computerChoice = getComputerChoice();

        cout << "Computer chose: " << computerChoice << endl;

        int result = determineWinner(playerChoice, computerChoice);

        updateScore(result, playerScore, computerScore);

        cout << "Score - Player: " << playerScore
            << " Computer: " << computerScore << endl;

    } while (true);

    displayFinalResult(playerScore, computerScore);

    return 0;
}

string getPlayerChoice()
{
    string choice;

    while (true)
    {
        cout << "Enter rock, paper, scissors, or quit: ";
        cin >> choice;

        if (choice == "rock" || choice == "paper" ||
            choice == "scissors" || choice == "quit")
        {
            return choice;
        }

        cout << "Invalid input. Try again." << endl;
    }
}

string getComputerChoice()
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(1, 3);

    int number = dist(gen);

    if (number == 1)
        return "rock";
    else if (number == 2)
        return "paper";
    else
        return "scissors";
}

int determineWinner(string player, string computer)
{
    if (player == computer)
    {
        cout << "Draw!" << endl;
        return 0;
    }

    if ((player == "rock" && computer == "scissors") ||
        (player == "paper" && computer == "rock") ||
        (player == "scissors" && computer == "paper"))
    {
        cout << "You win this round!" << endl;
        return 1;
    }

    cout << "Computer wins this round!" << endl;
    return -1;
}

void updateScore(int result, int& playerScore, int& computerScore)
{
    if (result == 1)
        playerScore++;
    else if (result == -1)
        computerScore++;
}

void displayFinalResult(int playerScore, int computerScore)
{
    cout << "\nFinal Score - Player: " << playerScore
        << " Computer: " << computerScore << endl;

    if (playerScore > computerScore)
        cout << "You win the tournament!" << endl;
    else if (computerScore > playerScore)
        cout << "Computer wins the tournament!" << endl;
    else
        cout << "The tournament is a draw!" << endl;
}