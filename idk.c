#include <stdio.h>  // Includes the standard input/output library for scanf() and printf()

int main(void) {  // Defines the main function where the program starts running
    int i;  // Declares an integer variable to store the size of the patterns

    scanf("%d", &i);  // Reads a number from the user and stores it in i

    // Prints a completely filled square
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < i; c++) {  // Repeats once for each column in the row
            printf("*");  // Prints a star for every position
        }  // Ends the column loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a square with borders and both diagonals
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < i; c++) {  // Repeats once for each column
            if (r == 0 ||                         // Checks whether this is the top border
                r == i - 1 ||                     // Checks whether this is the bottom border
                c == 0 ||                         // Checks whether this is the left border
                c == i - 1 ||                     // Checks whether this is the right border
                r == c ||                          // Checks whether the position is on the main diagonal
                r + c == i - 1) {                 // Checks whether the position is on the opposite diagonal
                printf("*");  // Prints a star when any square or diagonal condition is true
            } else {  // Runs when the position is not on a border or diagonal
                printf(" ");  // Prints a space inside the square
            }  // Ends the if-else statement
        }  // Ends the column loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a hollow square
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < i; c++) {  // Repeats once for each column
            if (r == 0 ||                         // Checks whether this is the top border
                r == i - 1 ||                     // Checks whether this is the bottom border
                c == 0 ||                         // Checks whether this is the left border
                c == i - 1) {                     // Checks whether this is the right border
                printf("*");  // Prints a star on the square's border
            } else {  // Runs for positions inside the square
                printf(" ");  // Prints a space to make the square hollow
            }  // Ends the if-else statement
        }  // Ends the column loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a left-aligned filled triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c <= r; c++) {  // Prints r + 1 stars on row r
            printf("*");  // Prints one star
        }  // Ends the star loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a left-aligned hollow triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c <= r; c++) {  // Loops through each position in the row
            if (r == i - 1 ||                         // Prints the entire bottom row
                c == 0 ||                             // Prints the left edge
                c == r) {                             // Prints the right edge
                printf("*");  // Prints a star on the triangle's border
            } else {  // Runs for positions inside the triangle
                printf(" ");  // Prints a space to make the triangle hollow
            }  // Ends the if-else statement
        }  // Ends the column loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a right-aligned filled triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < i - r - 1; c++) {  // Prints spaces before the stars
            printf(" ");  // Prints one leading space
        }  // Ends the space loop

        for (int c = 0; c <= r; c++) {  // Prints r + 1 stars
            printf("*");  // Prints one star
        }  // Ends the star loop

        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a right-aligned hollow triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < i - r - 1; c++) {  // Prints spaces before the triangle
            printf(" ");  // Prints one leading space
        }  // Ends the space loop

        for (int c = 0; c <= r; c++) {  // Loops through the triangle's width
            if (r == i - 1 ||                         // Prints the entire bottom row
                c == 0 ||                             // Prints the left edge
                c == r) {                             // Prints the right edge
                printf("*");  // Prints a star on the triangle's border
            } else {  // Runs for positions inside the triangle
                printf(" ");  // Prints a space to make the triangle hollow
            }  // Ends the if-else statement
        }  // Ends the column loop

        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a left-aligned upside-down filled triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = i - 1; c >= r; c--) {  // Prints fewer stars on every new row
            printf("*");  // Prints one star
        }  // Ends the star loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a left-aligned upside-down hollow triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = i - 1; c >= r; c--) {  // Loops through the decreasing row width
            if (r == 0 ||                         // Prints the entire top row
                c == i - 1 ||                     // Prints the left edge
                c == r) {                          // Prints the right edge
                printf("*");  // Prints a star on the triangle's border
            } else {  // Runs for positions inside the triangle
                printf(" ");  // Prints a space to make the triangle hollow
            }  // Ends the if-else statement
        }  // Ends the column loop
        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a right-aligned upside-down filled triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < r; c++) {  // Prints more leading spaces on every new row
            printf(" ");  // Prints one leading space
        }  // Ends the space loop

        for (int c = 0; c < i - r; c++) {  // Prints fewer stars on every new row
            printf("*");  // Prints one star
        }  // Ends the star loop

        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    // Prints a right-aligned upside-down hollow triangle
    for (int r = 0; r < i; r++) {  // Repeats once for each row
        for (int c = 0; c < r; c++) {  // Prints more leading spaces on every new row
            printf(" ");  // Prints one leading space
        }  // Ends the space loop

        for (int c = 0; c < i - r; c++) {  // Loops through the decreasing row width
            if (r == 0 ||                         // Prints the entire top row
                c == 0 ||                         // Prints the left edge
                c == i - r - 1) {                 // Prints the right edge
                printf("*");  // Prints a star on the triangle's border
            } else {  // Runs for positions inside the triangle
                printf(" ");  // Prints a space to make the triangle hollow
            }  // Ends the if-else statement
        }  // Ends the column loop

        printf("\n");  // Moves the cursor to the next line
    }  // Ends the row loop

    return 0;  // Ends the program successfully
}  // Ends the main function
