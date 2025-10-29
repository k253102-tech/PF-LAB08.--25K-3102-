#include <stdio.h>

// Define constants for the classroom dimensions
#define ROWS 5
#define COLS 5

int main() {
    // Declare a 2D array for the seating chart
    char seating_chart[ROWS][COLS];
    int students_seated = 0;
    int i, j; // Loop counters

    // --- 1. Create the Seating Chart and Count Students ---
    for (i = 0; i < ROWS; i++) {
        for (j = 0; j < COLS; j++) {
            // Logic for the checkerboard pattern:
            // If the sum of indices (i + j) is even, it's a student ('x').
            // If the sum of indices (i + j) is odd, it's empty ('o').
            if ((i + j) % 2 == 0) {
                seating_chart[i][j] = 'x';
                students_seated++;
            } else {
                seating_chart[i][j] = 'o';
            }
        }
    }

    // Calculate empty desks and total desks
    int total_desks = ROWS * COLS;
    int empty_desks = total_desks - students_seated;

    // --- 2. Display the Final Seating Chart and Summary ---
    printf("Classroom Seating Chart:\n");
    printf("========================\n");
    printf("(x = Student, o = Empty)\n\n");

    // Print the chart row by row
    for (i = 0; i < ROWS; i++) {
        // Print the Row label (1-indexed)
        printf("Row %d ", i + 1);

        // Print the contents of the row
        for (j = 0; j < COLS; j++) {
            printf("%c ", seating_chart[i][j]);
        }
        printf("\n"); // Newline after each row
    }

    printf("\nSummary:\n");
    printf("Students seated: %d\n", students_seated);
    printf("Empty desks: %d\n", empty_desks);
    printf("Total desks: %d\n", total_desks);

    return 0;
}
