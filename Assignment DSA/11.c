#include<stdio.h>
#include<stdlib.h>

int main(){

    struct Node
    {
        int coefficient;
        int exponent;
        struct Node *next;
    };

    int choice;
    int n, coefficient, exponent;

    struct Node *head1 = NULL;
    struct Node *head2 = NULL;
    struct Node *head3 = NULL;

    struct Node *temp;
    struct Node *newNode;

    do
    {
        printf("\nEnter your choice ->\n");
        printf("1. -> Create First Polynomial\n");
        printf("2. -> Create Second Polynomial\n");
        printf("3. -> Add Polynomials\n");
        printf("4. -> Display Result\n");
        printf("5. -> Exit\n\n");

        printf("Your Choice is -> ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
        case 2:

            printf("Enter number of terms -> ");
            scanf("%d", &n);

            for(int i = 0; i < n; i++)
            {
                printf("Enter coefficient -> ");
                scanf("%d", &coefficient);

                printf("Enter exponent -> ");
                scanf("%d", &exponent);

                newNode = malloc(sizeof(struct Node));

                newNode->coefficient = coefficient;
                newNode->exponent = exponent;
                newNode->next = NULL;

                if(choice == 1)
                {
                    if(head1 == NULL)
                        head1 = newNode;
                    else
                        temp->next = newNode;

                    temp = newNode;
                }
                else
                {
                    if(head2 == NULL)
                        head2 = newNode;
                    else
                        temp->next = newNode;

                    temp = newNode;
                }
            }

            break;


        case 3:

            temp = head1;
            struct Node *temp2 = head2;
            struct Node *temp3 = NULL;

            while(temp != NULL && temp2 != NULL)
            {
            newNode = malloc(sizeof(struct Node));

            newNode->coefficient =
            temp->coefficient + temp2->coefficient;

            newNode->exponent = temp->exponent;
            newNode->next = NULL;

            if(head3 == NULL)
            {
            head3 = newNode;
            }
            else
            {
            temp3->next = newNode;
            }

            temp3 = newNode;

            temp = temp->next;
            temp2 = temp2->next;
            }

            printf("Polynomials Added Successfully.\n");

            break;


        case 4:

            temp = head3;

            printf("\nResult -> ");

            while(temp != NULL)
            {
                printf("%dx^%d", temp->coefficient, temp->exponent);

                if(temp->next != NULL)
                    printf(" + ");

                temp = temp->next;
            }

            printf("\n");

            break;


        case 5:

            printf("Exiting the Program...\n");
            break;


        default:

            printf("Please Enter only 1, 2, 3, 4 or 5\n");
        }

    } while(choice != 5);

    return 0;
}