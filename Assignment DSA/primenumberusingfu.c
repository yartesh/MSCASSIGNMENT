#include <stdio.h>
void prime(int num)
{
    int count = 0;
    for(int i = 2; i < num; i++)
    {
        if(num % i == 0)
        {
            count++;
        }
    }
    if(count >= 1)
        printf("Not a prime number");
    else
        printf("Prime number");
}

int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);
    if(num < 2)
        printf("Not a prime number");
    else
        prime(num);

    return 0;
}