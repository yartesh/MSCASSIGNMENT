#include <stdio.h>

int main()
{
    int arr[100];
    int size;
    int choice;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    printf("Enter %d elements:\n", size);

    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\n1. Ascending Order");
    printf("\n2. Descending Order");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:

            for(int i = 0; i < size - 1; i++)
            {
                int swapped = 0;

                for(int j = 0; j < size - 1 - i; j++)
                {
                    if(arr[j] > arr[j + 1])
                    {
                        int temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;

                        swapped = 1;
                    }
                }

                if(swapped == 0)
                    break;
            }

            printf("\nArray sorted in Ascending Order.\n");
            break;


        case 2:

            for(int i = 0; i < size - 1; i++)
            {
                int swapped = 0;

                for(int j = 0; j < size - 1 - i; j++)
                {
                    if(arr[j] < arr[j + 1])
                    {
                        int temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;

                        swapped = 1;
                    }
                }

                if(swapped == 0)
                    break;
            }

            printf("\nArray sorted in Descending Order.\n");
            break;


        default:
            printf("\nInvalid choice!\n");
            return 0;
    }

    printf("Sorted Array: ");

    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}