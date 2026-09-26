#include <stdio.h>

int main() {

    int p1[20], p2[20], sum[20];
    int n1, n2, n, i;

    printf("Enter degree of first polynomial: ");
    scanf("%d", &n1);

    printf("Enter coefficients of first polynomial:\n");
    for(i = n1; i >= 0; i--) {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &p1[i]);
    }

    printf("\nEnter degree of second polynomial: ");
    scanf("%d", &n2);

    printf("Enter coefficients of second polynomial:\n");
    for(i = n2; i >= 0; i--) {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &p2[i]);
    }

    n = (n1 > n2) ? n1 : n2;

    for(i = 0; i <= n; i++) {
        sum[i] = p1[i] + p2[i];
    }

    printf("\nSum of the polynomials:\n");

    for(i = n; i >= 0; i--) {
        if(sum[i] != 0) {
            if(i == 0)
                printf("%d", sum[i]);
            else if(i == 1)
                printf("%dx + ", sum[i]);
            else
                printf("%dx^%d + ", sum[i], i);
        }
    }

    return 0;
}