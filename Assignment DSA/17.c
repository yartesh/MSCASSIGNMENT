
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
        printf("3. -> Display\n");
        printf("4. -> Exit\n\n");

        printf("Your Choice is -> ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:

            if((rear + 1) % 5 == front)
            {
                printf("Circular Queue Overflow\n");
            }
            else
            {
                printf("Enter value -> ");
                scanf("%d", &value);

                if(front == -1)
                    front = 0;

                rear = (rear + 1) % 5;
                queue[rear] = value;

                printf("Element inserted successfully.\n");
            }

            break;


        case 2:

            if(front == -1)
            {
                printf("Circular Queue Underflow\n");
            }
            else
            {
                printf("Deleted element -> %d\n", queue[front]);

                if(front == rear)
                {
                    front = -1;
                    rear = -1;
                }
                else
                {
                    front = (front + 1) % 5;
                }
            }

            break;


        case 3:

            if(front == -1)
            {
                printf("Circular Queue is Empty\n");
            }
            else
            {
                printf("Queue elements -> ");

                int i = front;

                while(1)
                {
                    printf("%d ", queue[i]);

                    if(i == rear)
                        break;

                    i = (i + 1) % 5;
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
