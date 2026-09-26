#include <stdio.h>
 
int main() {
    int num, temp, digit, sum = 0, product = 1, reverse = 0;
 
    printf("Enter a number -> ");
    scanf("%d", &num);
 
    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        sum = sum + digit;
        product = product * digit;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }
 
    printf("Sum of digits = %d\n", sum);
    printf("Product of digits = %d\n", product);
    printf("Reverse of number = %d\n", reverse);
 
    return 0;
}
