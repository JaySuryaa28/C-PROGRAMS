#include <stdio.h>

int main() {
    int rows, columns;

    // Ask the user for the dimensions of the matrices
    int i,j;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &columns);

    // Declare the matrices
    int matrix1[rows][columns], matrix2[rows][columns], sum[rows][columns];

    // Input elements for the first matrix
    printf("Enter elements of the first matrix:\n");
    for(i = 0; i < rows; i++) {
        for( j = 0; j < columns; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix1[i][j]);
        }
    }

    // Input elements for the second matrix
    printf("Enter elements of the second matrix:\n");
    for(i = 0; i < rows; i++) {
        for( j = 0; j < columns; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix2[i][j]);
        }
    }

    // Perform the addition of the two matrices
    for(i = 0; i < rows; i++) {
        for( j = 0; j < columns; j++) {
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    // Display the resulting matrix
    printf("Resultant Matrix after addition:\n");
    for( i = 0; i < rows; i++) {
        for( j = 0; j < columns; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

