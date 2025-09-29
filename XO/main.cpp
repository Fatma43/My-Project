#include <bits/stdc++.h>
using namespace std;

char square[10] = {'o', '1', '2', '3', '4', '5', '6', '7', '8', '9'};


void display(string player1, string player2) {
    system("cls");
    cout << "\n\n\tTic Tac Toe\n\n";
    cout << player1 << " (X)  -  " << player2 << " (O)\n\n\n";
    cout << "     |     |     \n";
    cout << "  " << square[1] << "  |  " << square[2] << "  |  " << square[3] << "\n";
    cout << "_____|_____|_____\n";
    cout << "     |     |     \n";
    cout << "  " << square[4] << "  |  " << square[5] << "  |  " << square[6] << "\n";
    cout << "_____|_____|_____\n";
    cout << "     |     |     \n";
    cout << "  " << square[7] << "  |  " << square[8] << "  |  " << square[9] << "\n";
    cout << "     |     |     \n\n";
}


int checkWinner() {
    if (square[1] == square[2] && square[2] == square[3])
        return 1;
    else if (square[4] == square[5] && square[5] == square[6])
        return 1;
    else if (square[7] == square[8] && square[8] == square[9])
        return 1;
    else if (square[1] == square[4] && square[4] == square[7])
        return 1;
    else if (square[2] == square[5] && square[5] == square[8])
        return 1;
    else if (square[3] == square[6] && square[6] == square[9])
        return 1;
    else if (square[1] == square[5] && square[5] == square[9])
        return 1;
    else if (square[3] == square[5] && square[5] == square[7])
        return 1;
    else if (square[1] != '1' && square[2] != '2' && square[3] != '3' &&
             square[4] != '4' && square[5] != '5' && square[6] != '6' &&
             square[7] != '7' && square[8] != '8' && square[9] != '9')
        return 0;
    else
        return -1;
}


void printResult(string player1, string player2, int winnerCode, int lastPlayer)
{
    system("cls");
    cout << "\n\n\tTic Tac Toe\n\n";
    if (winnerCode == 1)
    {
        if (lastPlayer == 1)
            cout << "Player " << player1 << " wins!\n\n";
        else
            cout << "Player " << player2 << " wins!\n\n";
    }
    else
    {
        cout << "\tGame draw\n\n";
    }
}


void GAME(string player1, string player2)
{
    int player = 1, choice, result;
    char mark;
    string currentPlayer;
    do {
        display(player1, player2);

        mark = (player % 2 == 1) ? 'X' : 'O';
        currentPlayer = (player % 2 == 1) ? player1 : player2;

        cout << "Player " << currentPlayer << " (" << mark << "), enter a number: ";
        cin >> choice;

        if (choice >= 1 && choice <= 9 && square[choice] == ('0' + choice))
            square[choice] = mark;

        else {
            cout << "Invalid move\n";
            player--; // allow same player to try again
            cin.ignore();
            cin.get();
        }

        player++;
        result = checkWinner();

    } while (result == -1);

    printResult(player1, player2, result, --player);
}


int main()
{
    system("cls");

    cout << "\n\n\tTic Tac Toe\n\n";

    string player1, player2;

    cout << "Enter name of player 1 :\n";
    getline(cin, player1);

    cout << "Enter name of player 2 : \n";
    getline(cin, player2);

    display(player1, player2);

    GAME(player1, player2);
}



