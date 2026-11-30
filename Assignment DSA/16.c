
#include<stdio.h>

int main(){

    int data[5], priority[5];
    int size = 0;
    int choice, value, p;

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
            if(size == 5)
            {
                printf("Priority Queue Overflow\n");
                break;
            }
            printf("Enter value -> ");
            scanf("%d", &value);
            printf("Enter priority (1 = highest) -> ");
            scanf("%d", &p);
            int i = size - 1;
            while(i >= 0 && priority[i] > p)
            {
                data[i + 1] = data[i];
                priority[i + 1] = priority[i];
                i--;
            }
            data[i + 1] = value;
            priority[i + 1] = p;
            size++;
            printf("Element inserted successfully.\n");
            break;

        case 2:
            if(size == 0)
            {
                printf("Priority Queue Underflow\n");
            }
            else
            {
                printf("Deleted element -> %d\n", data[0]);
                for(int i = 0; i < size - 1; i++)
                {
                    data[i] = data[i + 1];
                    priority[i] = priority[i + 1];
                }
                size--;
            }
            break;

        case 3:
            if(size == 0)
            {
                printf("Priority Queue is Empty\n");
            }
            else
            {
                printf("Value\tPriority\n");
                for(int i = 0; i < size; i++)
                {
                    printf("%d\t%d\n", data[i], priority[i]);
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
