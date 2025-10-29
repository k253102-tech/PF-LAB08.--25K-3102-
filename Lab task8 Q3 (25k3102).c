#include <stdio.h>

int main() {
    int seats[5][5];
    int i, j;

    // Fill the seating arrangement in checkerboard style
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if ((i + j) % 2 == 0)
                seats[i][j] = 1;   // occupied desk
            else
                seats[i][j] = 0;   // empty desk
        }
    }

    // Display the final seating chart
    printf("Seating chart (1 = occupied, 0 = empty):\n\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d ", seats[i][j]);
        }
        printf("\n");
    }

    return 0;
}
