
#include<stdio.h>
#include<stdlib.h>

int main(){

    struct Node
    {
        int data;
        struct Node *next;
    };

    int choice, value;
    struct Node *top = NULL;
    struct Node *newNode;
    struct Node *temp;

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

            newNode = malloc(sizeof(struct Node));

            if(newNode == NULL)
            {
                printf("Stack Overflow\n");
                break;
            }

            printf("Enter value -> ");
            scanf("%d", &value);

            newNode->data = value;
            newNode->next = top;
            top = newNode;

            printf("Element pushed successfully.\n");
            break;


        case 2:

            if(top == NULL)
            {
                printf("Stack Underflow\n");
            }
            else
            {
                temp = top;

                printf("Popped element -> %d\n", top->data);

                top = top->next;
                free(temp);
            }

            break;


        case 3:

            temp = top;

            if(temp == NULL)
            {
                printf("Stack is Empty\n");
            }
            else
            {
                printf("Stack elements ->\n");

                while(temp != NULL)
                {
                    printf("%d\n", temp->data);
                    temp = temp->next;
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

    while(top != NULL)
    {
        temp = top;
        top = top->next;
        free(temp);
    }

    return 0;
}
