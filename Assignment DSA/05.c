#include <stdio.h>

int main() {

    int matrix[10][10];
    int sparse[100][3], transpose[100][3];
    int rows, cols, i, j, k = 1;
    int count = 0;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("\nEnter matrix elements:\n");

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);

            if(matrix[i][j] != 0)
                count++;
        }
    }

    /* Create Sparse Matrix */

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

    /* Fast Transpose */

    transpose[0][0] = cols;
    transpose[0][1] = rows;
    transpose[0][2] = count;

    k = 1;

    for(i = 0; i < cols; i++) {
        for(j = 1; j <= count; j++) {

            if(sparse[j][1] == i) {
                transpose[k][0] = sparse[j][1];
                transpose[k][1] = sparse[j][0];
                transpose[k][2] = sparse[j][2];

                k++;
            }
        }
    }

    /* Display Sparse Matrix */

    printf("\nOriginal Sparse Matrix:\n");
    printf("Row\tColumn\tValue\n");

    for(i = 0; i <= count; i++) {
        printf("%d\t%d\t%d\n",
               sparse[i][0],
               sparse[i][1],
               sparse[i][2]);
    }

    /* Display Transpose */

    printf("\nTranspose Sparse Matrix:\n");
    printf("Row\tColumn\tValue\n");

    for(i = 0; i <= count; i++) {
        printf("%d\t%d\t%d\n",
               transpose[i][0],
               transpose[i][1],
               transpose[i][2]);
    }

    return 0;
}