#include <stdio.h>

int main()
{

    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    
    int val[100];
    int i = 0;

    while (num > 0)
    {
        val[i] = num % 2;
        num = num / 2;
        i++;
    }

    // Reverse order me print karna hai
    for (i = i - 1; i >= 0; i--)
    {
        printf("%d", val[i]);
    }

    return 0;
}