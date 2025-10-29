#include <stdio.h>

void print_q7_star_pyramid(int height) {
    printf("Star Pyramid:\n");
    for (int i = 1; i <= height; i++) {
        for (int j = 1; j <= height - i; j++) {
            printf("  ");
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("* ");
        }
        printf("\n");
    }
}

void print_q7_number_pyramid(int height) {
    printf("\nNumber Pyramid:\n");
    for (int i = 1; i <= height; i++) {
        for (int j = 1; j <= height - i; j++) {
            printf("  ");
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("%d ", k);
        }
        printf("\n");
    }
}

void print_q7_letter_pyramid(int height) {
    printf("\nLetter Pyramid:\n");
    for (int i = 1; i <= height; i++) {
        for (int j = 1; j <= height - i; j++) {
            printf("  ");
        }
        for (int k = 0; k < 2 * i - 1; k++) {
            printf("%c ", 'A' + k);
        }
        printf("\n");
    }
}

int main() {
    int rows = 5;

    print_q7_star_pyramid(rows);
    printf("\n--- |\n");
    print_q7_number_pyramid(rows);
    printf("\n--- |\n");
    print_q7_letter_pyramid(rows);

    return 0;
}
