
#include<stdio.h>

int main(){

    int queue[5];
    int front = -1;
    int rear = -1;
    int choice, value;
    do
    {
        printf("\nEnter your choice ->\n");
        printf("1. -> Insert\n");
        printf("2. -> Delete\n");
        printf("3. -> Display Queue\n");
        printf("4. -> Exit\n\n");
        printf("Your Choice is -> ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            if(rear == 4)
            {
                printf("Queue Overflow\n");
            }
            else
            {
                printf("Enter value -> ");
                scanf("%d", &value);
                if(front == -1)
                    front = 0;
                rear++;
                queue[rear] = value;
                printf("Element inserted successfully.\n");
            }
            break;

        case 2:
            if(front == -1 || front > rear)
            {
                printf("Queue Underflow\n");
            }
            else
            {
                printf("Deleted element -> %d\n", queue[front]);
                front++;
                if(front > rear)
                {
                    front = -1;
                    rear = -1;
                }
            }
            break;

        case 3:
            if(front == -1)
            {
                printf("Queue is Empty\n");
            }
            else
            {
                printf("Queue elements ->\n");
                for(int i = front; i <= rear; i++)
                {
                    printf("%d ", queue[i]);
                }
                printf("\n");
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
