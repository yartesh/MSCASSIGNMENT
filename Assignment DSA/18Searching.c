#include<stdio.h>

void linearSearch(int nums[], int numsSize, int num){
    int isFound = 0, index;
    for(int i = 0; i < numsSize; i++){
        if(nums[i] == num){
            isFound = 1;
            index = i;
            break;
        }
    }
    if(isFound){
        printf("Element found at 1
            index number %d \n\n", index);
    }
    else{
        printf("Element not Found \n\n");
    }
}

void binarySearch(int nums[], int start, int end, int num){

    if(start > end){
        printf("Element not found\n\n");
        return;
    }
    int mid = (start + end) / 2;
    if(nums[mid] == num){
        printf("Element found at index number %d\n\n", mid);
        return;
    }
    else if(num < nums[mid]){
        binarySearch(nums, start, mid - 1, num);
    }
    else{
        binarySearch(nums, mid + 1, end, num);
    }
}

void interpolationSearch(int nums[], int numsSize, int num){

    int low = 0;
    int high = numsSize - 1;
    int isFound = 0;
    int index;
    while(low <= high && num >= nums[low] && num <= nums[high]){
        if(nums[low] == nums[high]){
            if(nums[low] == num){
                isFound = 1;
                index = low;
            }
            break;
        }
        int pos = low + ((num - nums[low]) * (high - low)) /
                  (nums[high] - nums[low]);

        if(nums[pos] == num){
            isFound = 1;
            index = pos;
            break;
        }
        else if(nums[pos] < num){
            low = pos + 1;
        }
        else{
            high = pos - 1;
        }
    }
    if(isFound){
        printf("Element found at index number %d\n\n", index);
    }
    else{
        printf("Element not found\n\n");
    }
}

int main(){

    int nums[10] = {12, 21, 23, 34, 43, 53, 54, 65, 89, 98};
    int numsSize = 10;
    int num, choice;
    do
    {
    printf("Enter your choice : \n");
    printf("1. Searching through Linear Search \n");
    printf("2. Searching through Binary Search \n");
    printf("3. Searching through Interpolation Search \n");
    printf("4. For exit the programme\n\n --> ");
    scanf("%d", &choice);

    if(choice >= 1 && choice <= 3){
    printf("Enter the number you want to search: ");
    scanf("%d", &num);
    }
    switch (choice)
    {
    case 1:
        linearSearch(nums, numsSize, num);
        break;
    
    case 2:
        binarySearch(nums, 0, numsSize - 1, num);
        break;
    
    case 3:
        interpolationSearch(nums, numsSize, num);
        break;

    case 4:
        printf("Program exited successfully!");
        break;

    default:
        printf("Invalid Choice !! \n\n");
        break;
    } 
    } while (choice != 4);
    return 0;
}