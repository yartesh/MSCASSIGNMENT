#include<stdio.h>
#include<stdlib.h>

int main(){
    struct Node
    {
        int data;
        struct Node *prev;
        struct Node *next;
    };
    int choice;
    int size = 0;
    struct Node *nums;
    struct Node *head = NULL;
    struct Node *temp = NULL;

    do
    {
        printf("Enter your choice ->\n");
        printf("1. -> Create List \n");
        printf("2. -> Display List \n");
        printf("3. -> Add Node \n");
        printf("4. -> Delete Node \n");
        printf("5. -> For exiting program\n\n");

        printf("Your Choice is -> ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            int val;
            printf("Enter The number of element in Linked List -> ");
            scanf("%d", &size);
            for(int i = 0; i < size; i++)
            {
                nums = malloc(sizeof(struct Node));
                printf("Enter the element %d -> ", i + 1);
                scanf("%d", &val);

                nums->data = val;
                nums->prev = NULL;
                nums->next = NULL;

                if(head == NULL)
                {
                    head = nums;
                }
                else
                {
                    temp->next = nums;
                    nums->prev = temp;
                }

                temp = nums;
            }
            printf("\n\n");
            break;

        case 2:
            temp = head;
            printf("Forward List:\n");
            if(temp == NULL)
            {
                printf("NULL\n");
            }
            else
            {
                printf("NULL <- ");
                while(temp != NULL)
                {
                    printf("%d", temp->data);

                    if(temp->next != NULL)
                    {
                        printf(" <-> ");
                    }
                    temp = temp->next;
                }
            }
                printf(" <- NULL\n");
            printf("\n");
            break;

        case 3:
            int place;
            int placeVal;
            printf("Enter the place you want to insert -> ");
            scanf("%d", &place);
            if(place < 1 || place > size + 1)
            {
                printf("Element place is out of bound\n");
                break;
            }
            printf("Enter the value you want to insert -> ");
            scanf("%d", &placeVal);
            struct Node *newNode = malloc(sizeof(struct Node));

            newNode->data = placeVal;
            newNode->prev = NULL;
            newNode->next = NULL;

            if(place == 1)
            {
                newNode->next = head;
                if(head != NULL)
                {
                    head->prev = newNode;
                }
                head = newNode;
            }
            else
            {
                temp = head;
                for(int i = 1; i < place - 1; i++)
                {
                    temp = temp->next;
                }

                newNode->next = temp->next;
                newNode->prev = temp;
                if(temp->next != NULL)
                {
                    temp->next->prev = newNode;
                }
                temp->next = newNode;
            }
            size++;
            printf("\n\n");
            break;

        case 4:
            int delPlace;
            printf("Enter the place where you want to delete the data -> ");
            scanf("%d", &delPlace);
            if(delPlace < 1 || delPlace > size)
            {
                printf("Element place is out of bound\n");
                break;
            }
            temp = head;
            if(delPlace == 1)
            {
                head = head->next;

                if(head != NULL)
                {
                    head->prev = NULL;
                }

                free(temp);
            }
            else
            {
                for(int i = 1; i < delPlace; i++)
                {
                    temp = temp->next;
                }
                temp->prev->next = temp->next;
                if(temp->next != NULL)
                {
                    temp->next->prev = temp->prev;
                }

                free(temp);
            }
            size--;
            break;

        case 5:
            printf("Exiting the Program...\n");
            break;

        default:
            printf("Please Enter only 1, 2, 3, 4 or 5\n");
            break;
        }

    } while(choice != 5);

    return 0;
}