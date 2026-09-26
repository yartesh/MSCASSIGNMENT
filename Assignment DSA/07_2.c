#include<stdio.h>
#include<stdlib.h>

int main(){

    struct Node
    {
        int data;
        struct Node *next;
    };
    int choice;
    struct Node *nums;
    struct Node *head = NULL;
    struct Node *temp = NULL;
    int size;
    int val;
    printf("First Enter the Linked List -> \n");
    printf("Enter The number of element in Linked List -> ");
    scanf("%d", &size);
    for (int i = 0; i < size; i++)
        {
        nums = malloc(sizeof(struct Node));
        printf("Enter the element %d -> ", i + 1);
        scanf("%d", &val);

        nums->data = val;
        nums->next = NULL;
        if (head == NULL)
            {
                head = nums;
            }
        else{
                temp->next = nums;
            }
        temp = nums;
            
        }
        printf("\n\n");
    do
    {
        
    printf("Enter your choice ->\n1. For print the linked list \n2. For Insert an Element in Linked List \n3. For Delete a element in Linked List \n4. For exicting programm\n\nYour Choice is -> ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        temp = head;
        printf("The linked List is -> \n");
        while(temp != NULL){
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("NULL \n\n");
        break;
    
    case 2:
        int place;
        int placeVal;
        printf("Enter the place you want to insert -> ");
        scanf("%d", &place);
        printf("Enter the value you want to insert -> ");
        scanf("%d", &placeVal);
        struct Node *newNode;
        newNode = malloc(sizeof(struct Node));
        newNode->data = placeVal;

        if(place == 1){

            newNode->next = head;
            head = newNode;

        }
        else{
        temp = head;
        for (int i = 1; i < place - 1; i++)
        {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        }
        printf("\n\n");
        break;

    default:
        break;
    }


    
    } while (choice != 4);
}