#include <stdio.h>

int main() {
    int num;
    int count = 0;

    printf("Enter the number: ");
    scanf("%d", &num);

    if (num < 2) {
        printf("The number is not a prime number");
        return 0;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            count++;
        }
    }

    if (count >= 1) {
        printf("The number is Not a prime number");
    } else {
        printf("The number is a prime number");
    }

    return 0;
}