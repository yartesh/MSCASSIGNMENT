#include <stdio.h>

int main() {

    int matrix[10][10], sparse[100][3];
    int rows, cols, i, j, k = 1;
    int count = 0;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("Enter matrix elements:\n");

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);

            if(matrix[i][j] != 0)
                count++;
        }
    }

    sparse[0][0] = rows;
    sparse[0][1] = cols;
    sparse[0][2] = count;

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {

            if(matrix[i][j] != 0) {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = matrix[i][j];
                k++;
            }
        }
    }

    printf("\nSparse Matrix:\n");

    printf("Row\tColumn\tValue\n");

    for(i = 0; i <= count; i++) {
        printf("%d\t%d\t%d\n",
               sparse[i][0],
               sparse[i][1],
               sparse[i][2]);
    }

    return 0;
}