#include <stdio.h>
#include <math.h>
 
int main() {
    int num, temp, digit, digits, sum = 0;
 
    printf("Enter a number -> ");
    scanf("%d", &num);
 
    temp = num;
    digits = 0;
    while (temp != 0) {
        digits++;
        temp = temp / 10;
    }
 
    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        sum = sum + (int)pow(digit, digits);
        temp = temp / 10;
    }
 
    if (sum == num) {
        printf("%d is an Armstrong number\n", num);
    } else {
        printf("%d is not an Armstrong number\n", num);
    }
 
    return 0;
}
