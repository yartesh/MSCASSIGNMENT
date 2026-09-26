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

    int arr[100] = {12, 23, 44, 56, 32, 4, 43, 76, 54, 21};
    int size = 10;
    int choise;
    int position;
    int value;
do
{
   
    printf("Enter Your Choice\n1. Display an Array\n2. Insert element in Array\n3. Delete element in Arrray\n4. Exit\n");
    scanf("%d", &choise);

    switch (choise)
    {
    case 1:

        printf("Array elements:");
        for (int i = 0; i < size; i++)
        {
           printf("%d ", arr[i]);
        }
        printf("\n");
        break;

    case 2:
        
        printf("Enter the position where you want to insert\n");
        scanf("%d", &position);
        printf("Enter the value you want to insert\n");
        scanf("%d", &value);
        insertionInArray(arr, size, position, value);
        size++;
        break;  

    case 3:
        
        printf("Enter the position where you want to delete\n");
        scanf("%d", &position);
        deletionInArray(arr, size, position);
        size--;
        break;
    
    case 4:

        printf("Exiting the program...\n");
        break;
    
    default:

        printf("Invalid Entry ! \nPlease Enter only 1, 2, 3, 4");
        break;
    }

} while (choise != 4);

return 0;
}