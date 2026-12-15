#include <stdio.h>

int main() {
    int n, i, j;
    int primarySum = 0, secondarySum = 0;

   
    printf("Enter the size of the square matrix (n x n): ");
    scanf("%d", &n);

    int matrix[n][n];

  
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

   
    for (i = 0; i < n; i++) {
        primarySum += matrix[i][i];             
        secondarySum += matrix[i][n - 1 - i];   
    }

    
    printf("\nSum of Primary Diagonal: %d\n", primarySum);
    printf("Sum of Secondary Diagonal: %d\n", secondarySum);

    return 0;
}
