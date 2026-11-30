#include<stdio.h>

int main(){

    int stack[5];
    int top = -1;
    int choice;
    int value;

    do
    {
        printf("\nEnter your choice ->\n");
        printf("1. -> Push\n");
        printf("2. -> Pop\n");
        printf("3. -> Display Stack\n");
        printf("4. -> Exit\n\n");
        printf("Your Choice is -> ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:

            if(top == 4)
            {
                printf("Stack Overflow\n");
            }
            else
            {
                printf("Enter value -> ");
                scanf("%d", &value);
                top++;
                stack[top] = value;
                printf("Element pushed successfully.\n");
            }

            break;

        case 2:
            if(top == -1)
            {
                printf("Stack Underflow\n");
            }
            else
            {
                printf("Popped element -> %d\n", stack[top]);
                top--;
            }
            break;

        case 3:
            if(top == -1)
            {
                printf("Stack is Empty\n");
            }
            else
            {
                printf("Stack elements ->\n");

                for(int i = top; i >= 0; i--)
                {
                    printf("%d\n", stack[i]);
                }
            }
            break;

        case 4:
            printf("Exiting the Program...\n");
            break;

        default:

            printf("Please Enter only 1, 2, 3 or 4\n");
        }

    } while(choice != 4);

    return 0;
}