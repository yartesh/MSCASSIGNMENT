// Implementation of Array operations: insertion/deletion, and operations at random locations using user-defined inputs.

#include<stdio.h>

void insertionInArray(int arr[], int size, int position, int value){

    for (int i = size; i > position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    
}

void deletionInArray(int arr[], int size, int position){

   
    for (int i = position; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
   

}


int main(){

    int arr[100];
    int size = 0;
    int mainSize;
    int choise;
    int position;
    int value;
do
{
   
    printf("Enter Your Choice\n1. Enter the main arrey if you want\n2. Display an Array\n3. Insert element in Array\n4. Delete element in Arrray\n5. Exit\n \nYour Option is -> ");
    scanf("%d", &choise);
    printf("\n\n");

    switch (choise)
    {

    case 1:
        
        printf("Enter the Main Arrey  \nEnter The size of arrey -> " );
        scanf("%d", &size);
        if (size < 0 || size > sizeof(arr) / sizeof(arr[0]))
        {
            printf("! Please enter size between 0 and 100 \n\n");
            break;
        }
        
        printf("Enter the elements upto %d\n", size);
        for (int i = 0; i < size; i++)
        {
            printf("Element Number %d: ", i + 1);
            scanf("%d", &arr[i]);
        }
        printf("\n\n");
        break;   

    case 2:

        printf("Array elements are :\n");
        for (int i = 0; i < size; i++)
        {
           printf("%d ", arr[i]);
           
        }
        printf("\n\n");
        break;

    case 3:
        if (size == 100)
        {
        printf("Array is full!\n\n");
        break;
        }
        printf("Enter the position where you want to insert -> ");
        scanf("%d", &position);
        if (position < 0 || position > size)
        {
           printf("Invalid position!\n\n");
           printf("Current size of Array is %d, valid position is 0 to %d\n\n", size, size);
            break;
        }
        printf("Enter the value you want to insert -> ");
        scanf("%d", &value);
        insertionInArray(arr, size, position, value);
        size++;
        printf("\n");
        break;  
        
    case 4:
        if (size == 0)
        {
        printf("Array is empty!\n\n");
        break;
        }

        printf("Enter the position where you want to delete -> ");
        scanf("%d", &position);

        if (position < 0 || position >= size)
        {
        printf("Invalid position!\n\n");
        printf("Current size of Arrey is %d, you can delete only index number %d\n\n", size, size - 1);
        break;
        }

        deletionInArray(arr, size, position);
        size--;
        printf("\n\n");
        break;

    case 5:

        printf("Exiting the program...\n\n");
        break;
    
    default:

        printf("Invalid Entry ! \nPlease Enter only 1, 2, 3, 4, 5\n\n");
        break;
    }

} while (choise != 5);

return 0;
}