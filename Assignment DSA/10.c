#include<stdio.h>
#include<stdlib.h>

int main(){
    struct Node
    {
        int row;
        int col;
        int value;
        struct Node *next;
    };
    int choice;
    int rows, cols;
    int value;
    struct Node *head = NULL;
    struct Node *temp = NULL;
    struct Node *newNode = NULL;

    do
    {
        printf("\nEnter your choice ->\n");
        printf("1. -> Create Sparse Matrix\n");
        printf("2. -> Display Sparse Matrix\n");
        printf("3. -> Exit\n\n");
        printf("Your Choice is -> ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            printf("Enter the number of rows -> ");
            scanf("%d", &rows);
            printf("Enter the number of columns -> ");
            scanf("%d", &cols);
            printf("\nEnter the elements of Sparse Matrix ->\n");
            for(int i = 0; i < rows; i++)
            {
                for(int j = 0; j < cols; j++)
                {
                    printf("Enter element [%d][%d] -> ", i, j);
                    scanf("%d", &value);
                    if(value != 0)
                    {
                        newNode = malloc(sizeof(struct Node));
                        newNode->row = i;
                        newNode->col = j;
                        newNode->value = value;
                        newNode->next = NULL;
                        if(head == NULL)
                        {
                            head = newNode;
                        }
                        else
                        {
                            temp->next = newNode;
                        }
                        temp = newNode;
                    }
                }
            }
            printf("\nSparse Matrix Created Successfully.\n");
            break;

        case 2:
            temp = head;
            printf("\nSparse Matrix using Linked List ->\n");
            while(temp != NULL)
            {
                printf("Row = %d, Column = %d, Value = %d\n",
                       temp->row,
                       temp->col,
                       temp->value);
                temp = temp->next;
            }
            printf("\n");
            break;

        case 3:
            printf("Exiting the Program...\n");
            break;

        default:
            printf("Please Enter only 1, 2 or 3\n");
        }

    } while(choice != 3);

    return 0;
}