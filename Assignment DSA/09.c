#include<stdio.h>
#include<stdlib.h>

int main(){
    struct Node
    {
        int data;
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
    printf("5. -> For exicting programm\n\n");

    printf("Your Choice is -> ");
    scanf("%d", &choice);
    
    switch (choice)
    {
    case 1:
        int val;
        printf("Enter The number of element in Linked List -> ");
        scanf("%d", &size);
        for (int i = 0; i < size; i++)
        {
            nums = malloc(sizeof(struct Node));
            printf("Enter the element %d -> ", i + 1);
            scanf("%d", &val);
            nums->data = val;
            if (head == NULL)
            {
                head = nums;
                nums->next = head;
            }
            else
            {
                nums->next = head;
                temp->next = nums;
            }
            temp = nums;
        }
        printf("\n\n");
        break;

    case 2:

        if(head == NULL)
        {
            printf("Linked List is empty\n\n");
            break;
        }
        temp = head;
        printf("The Circular Linked List is -> \n");

        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;

        } while(temp != head);
        printf("HEAD\n\n");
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
        if(place == 1)
        {
            newNode->next = head;
            if(head != NULL)
            {
                temp = head;
                while(temp->next != head)
                {
                    temp = temp->next;
                }
                temp->next = newNode;
            }
            else
            {
                newNode->next = newNode;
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
        if(delPlace == 1)
        {
            temp = head;
            if(size == 1)
            {
                head = NULL;
                free(temp);
            }
            else
            {
                struct Node *deleteNode = head;
                temp = head;
                while(temp->next != head)
                {
                    temp = temp->next;
                }
                head = head->next;
                temp->next = head;
                free(deleteNode);
            }
        }
        else
        {
            temp = head;
            for(int i = 1; i < delPlace - 1; i++)
            {
                temp = temp->next;
            }
            struct Node *deleteNode = temp->next;
            temp->next = temp->next->next;
            free(deleteNode);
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