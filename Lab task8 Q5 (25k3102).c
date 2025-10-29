#include <stdio.h>

int main() {
    int temp[4][4] = {
        {12, 15, 10, 9},
        {11,  8, 12, 13},
        {14, 13,  9, 7},
        {16, 11, 10, 8}
    };
    
    int rows = 4, cols = 4;
    int i, j;
    
    printf("Cold spots (row, column, temperature):\n");
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            int t = temp[i][j];
            int isCold = 1; // assume it is cold spot
            
            // check north
            if (i > 0 && temp[i-1][j] <= t)
                isCold = 0;
            // check south
            if (i < rows-1 && temp[i+1][j] <= t)
                isCold = 0;
            // check west
            if (j > 0 && temp[i][j-1] <= t)
                isCold = 0;
            // check east
            if (j < cols-1 && temp[i][j+1] <= t)
                isCold = 0;
            
            if (isCold)
                printf("(%d, %d) = %d°C\n", i + 1, j + 1, t);
        }
    }
    
    return 0;
}
