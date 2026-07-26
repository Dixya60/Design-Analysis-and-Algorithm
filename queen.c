#include <stdio.h>
#include <stdlib.h>

int x[10];           // Positions of queens (column for each row)
int n;               // Number of queens
int solutionCount = 0;

// Check if queen can be placed at row k, column col
int place(int k, int col) {
    int i;
    for(i = 0; i < k; i++) {
        if(x[i] == col || abs(x[i] - col) == abs(i - k))
            return 0; // Conflict found
    }
    return 1; // Safe to place
}

// Print the board for current solution
void printBoard() {
    int i, j;
    solutionCount++;
    printf("\nSolution %d:\n", solutionCount);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(x[i] == j)
                printf(" Q ");
            else
                printf(" . ");
        }
        printf("\n");
    }
    printf("\n");
}

// Backtracking function
void nqueen(int k) {
    int col;
    if(k == n) {        // All queens placed
        printBoard();
        return;
    }
    for(col = 0; col < n; col++) {
        if(place(k, col)) {
            x[k] = col;
            nqueen(k + 1);   // Recurse to next row
        }
    }
}

int main() {
    printf("Enter number of queens (<=10): ");
    scanf("%d", &n);

    if(n < 1 || n > 10) {
        printf("Invalid number of queens!\n");
        return 0;
    }

    nqueen(0);

    if(solutionCount == 0)
        printf("No solutions found.\n");
    else
        printf("\nTotal solutions: %d\n", solutionCount);

    printf("\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'");

    return 0;
}
