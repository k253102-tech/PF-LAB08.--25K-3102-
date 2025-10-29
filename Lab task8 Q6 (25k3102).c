#include <stdio.h>

void print_star_pattern(int height) {
    printf("Star Pattern:\n");
    for (int i = 1; i <= height; i++) {
        // Print leading spaces for right alignment
        for (int j = 1; j <= height - i; j++) {
            printf("  "); // Two spaces for alignment
        }
        // Print stars
        for (int k = 1; k <= i; k++) {
            printf("* ");
        }
        printf("\n");
    }
}

void print_number_pattern(int height) {
    printf("\nNumber Pattern:\n");
    for (int i = 1; i <= height; i++) {
        // Print leading spaces for right alignment
        for (int j = 1; j <= height - i; j++) {
            printf("  "); // Two spaces for alignment
        }
        // Print numbers
        for (int k = 1; k <= i; k++) {
            printf("%d ", k);
        }
        printf("\n");
    }
}

void print_letter_pattern(int height) {
    printf("\nLetter Pattern:\n");
    for (int i = 1; i <= height; i++) {
        // Print leading spaces for right alignment
        for (int j = 1; j <= height - i; j++) {
            printf("  "); // Two spaces for alignment
        }
        // Print letters
        for (int k = 0; k < i; k++) {
            printf("%c ", 'A' + k);
        }
        printf("\n");
    }
}

int main() {
    int rows = 5; // The height of the triangle

    print_star_pattern(rows);
    printf("\n--- |\n"); // Separator for visual matching
    print_number_pattern(rows);
    printf("\n--- |\n"); // Separator for visual matching
    print_letter_pattern(rows);

    return 0;
}
