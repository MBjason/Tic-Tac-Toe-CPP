#include <iostream>
#include <cstdlib>
using namespace std;

void showboard(char Board[3][3]);
char checkWinner(char Board[3][3]);

int main () {
	string Player_1;  // comment fixed
	string Player_2;
	int move;
	
	//Here I created out board.Using 2D array
	char Board[3][3] = {
		{'1','2','3'},
		{'4','5','6'},
		{'7','8','9'}
	};
	
	showboard(Board);
	cout << endl;
	
	//SPACE
	cout << " Welcome Player 1! Choose Between X and O" << endl;
	cin >> Player_1;
	if (Player_1 == "X" || Player_1 == "x") {
		Player_2 = "O";
	}
	else if (Player_1 == "O" || Player_1 == "o") {
		Player_2 = "X";
	}
	else {
		cout << "Invalid Input" << endl;
	}
	
	cout << endl;
	cout << "Player 1 chose: " << Player_1 << endl;
	cout << "Player2 is automatically: " << Player_2 << endl;
	cout << endl;
	
	//here im asking player 1 to make his move.
	cout << " Player 1 make your move! choose between 1-9" << endl;
	cin >> move;
	int row = (move - 1) / 3; //to get the position
	int col = (move - 1) % 3;
	Board[row][col] = 'X'; // update selection to x
	showboard(Board); //shows updated board
	cout << endl;
	
	//time for player 2:)
	cout << " Player 2 make your move! Remember to check where player 1 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'O';
	showboard(Board);
	
	cout << " Player 1 make your move! Remember to check where player 2 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'X';
	showboard(Board);
	
	cout << " Player 2 make your move! Remember to check where player 1 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'O';
	showboard(Board);
	
	cout << " Player 1 make your move! Remember to check where player 2 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'X';
	showboard(Board);
	
	if (checkWinner(Board) == 'X') {
		cout << "Player 1 wins!" << endl;
		return 0;
	}
	
	cout << " Player 2 make your move! Remember to check where player 1 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'O';
	showboard(Board);
	
	if (checkWinner(Board) == 'O') {
		cout << "Player 2 wins!" << endl;
		return 0;
	}
	
	cout << " Player 1 make your move! Remember to check where player 2 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'X';
	showboard(Board);
	
	if (checkWinner(Board) == 'X') {
		cout << "Player 1 wins!" << endl;
		return 0;
	}

	cout << " Player 2 make your move! Remember to check where player 1 played. Choose between 1-9" << endl;
	cin >> move;
	row = (move - 1) / 3;
	col = (move - 1) % 3;
	Board[row][col] = 'O';
	showboard(Board);
	
	if (checkWinner(Board) == 'O') {
		cout << "Player 2 wins!" << endl;
		return 0;
	}
	
	return 0;
}

// I want to create a function that prints my table
void showboard(char Board[3][3]) {
	cout << "  " << Board[0][0] << "  |  " << Board[0][1] << "  |  " << Board[0][2] << "  " << endl;
	cout << "_____|_____|_____" << endl;
	cout << "  " << Board[1][0] << "  |  " << Board[1][1] << "  |  " << Board[1][2] << "  " << endl;
	cout << "_____|_____|_____" << endl;
	cout << "     |     |     " << endl;
	cout << "  " << Board[2][0] << "  |  " << Board[2][1] << "  |  " << Board[2][2] << "  " << endl;
}

char checkWinner(char Board[3][3]) {
	// i am using to check if rows are same
	for (int i = 0; i < 3; i++) {
		if (Board[i][0] == Board[i][1] && Board[i][1] == Board[i][2])
			return Board[i][0];
	}
	
	//i am using this to check if the columns are same
	for (int i = 0; i < 3; i++) {
		if (Board[0][i] == Board[1][i] && Board[1][i] == Board[2][i])
			return Board[0][i];
	}
	//i am using this to check the diagonals
	if (Board[0][0] == Board[1][1] && Board[1][1] == Board[2][2])
		return Board[0][0];
	if (Board[0][2] == Board[1][1] && Board[1][1] == Board[2][0])
		return Board[0][2];
		
	return ' ';
}

	
	
	
	

