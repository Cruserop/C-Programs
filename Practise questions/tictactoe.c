#include <stdio.h>

#define SIZE 3

char board[SIZE][SIZE]; // The game board

void initializeBoard() {
    // Initialize the board with numbers 1 to 9
    int count = 1;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = '0' + count++;
        }
    }
}

void displayBoard() {
    // Display the board
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf(" %c ", board[i][j]);
            if (j < SIZE - 1) printf("|");
        }
        printf("\n");
        if (i < SIZE - 1) printf("---+---+---\n");
    }
    printf("\n");
}

int isWinner(char mark) {
    // Check rows, columns, and diagonals for a win
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == mark && board[i][1] == mark && board[i][2] == mark) return 1; // Row check
        if (board[0][i] == mark && board[1][i] == mark && board[2][i] == mark) return 1; // Column check
    }
    if (board[0][0] == mark && board[1][1] == mark && board[2][2] == mark) return 1;     // Diagonal check
    if (board[0][2] == mark && board[1][1] == mark && board[2][0] == mark) return 1;     // Anti-diagonal check
    return 0;
}

int isBoardFull() {
    // Check if the board is full
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O') return 0;
        }
    }
    return 1;
}

void makeMove(char mark) {
    int choice;
    int row, col;
    
    while (1) {
        printf("Enter the position for %c (1-9): ", mark);
        scanf("%d", &choice);
        
        row = (choice - 1) / SIZE;
        col = (choice - 1) % SIZE;

        // Check if the chosen cell is valid
        if (choice >= 1 && choice <= 9 && board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = mark;
            break;
        } else {
            printf("Invalid move. Try again.\n");
        }
    }
}

int main() {
    char player = 'X'; // 'X' starts the game
    initializeBoard();

    while (1) {
        displayBoard();
        makeMove(player);

        // Check for a winner or a draw
        if (isWinner(player)) {
            displayBoard();
            printf("Player %c wins!\n", player);
            break;
        } else if (isBoardFull()) {
            displayBoard();
            printf("It's a draw!\n");
            break;
        }

        // Switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}
