#include<stdio.h>
// Selection , Insertion , Quick , Heap, Merge
void printArray(int nums[], int numsSize){
    for (int i = 0; i < numsSize; i++)
    {
        printf(" %d ", nums[i]);
    }
    printf("\n\n");    
}

void selectionSort(int nums[], int numsSize){
    
    for(int i = 0; i < numsSize - 1; i++){
        int small = i;
        for(int j = i + 1; j < numsSize; j++){
            if(nums[j] < nums[small]){
                small = j;
            }
        }
        int temp = nums[i];
        nums[i] = nums[small];
        nums[small] = temp;
    }
}

void insertionSort(int nums[], int numsSize){

    for(int i = 1; i < numsSize; i++){
        int key = nums[i];
        int j = i - 1;
        while(j >= 0 && nums[j] > key){
            nums[j + 1] = nums[j];
            j--;
        }
        nums[j + 1] = key;
    }
}

int partition(int nums[], int low, int high){

    int pivot = nums[high];
    int i = low - 1;
    for(int j = low; j < high; j++){
        if(nums[j] < pivot){
            i++;

            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
        }
    }
    int temp = nums[i + 1];
    nums[i + 1] = nums[high];
    nums[high] = temp;
    return i + 1;
}

void quickSort(int nums[], int low, int high){
    if(low < high){
        int pivotIndex = partition(nums, low, high);

        quickSort(nums, low, pivotIndex - 1);
        quickSort(nums, pivotIndex + 1, high);
    }
}

void heapify(int nums[], int numsSize, int i){
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if(left < numsSize && nums[left] > nums[largest]){
        largest = left;
    }
    if(right < numsSize && nums[right] > nums[largest]){
        largest = right;
    }
    if(largest != i){

        int temp = nums[i];
        nums[i] = nums[largest];
        nums[largest] = temp;
        heapify(nums, numsSize, largest);
    }
}

void heapSort(int nums[], int numsSize){
    for(int i = numsSize / 2 - 1; i >= 0; i--){
        heapify(nums, numsSize, i);
    }
    for(int i = numsSize - 1; i > 0; i--){
        int temp = nums[0];
        nums[0] = nums[i];
        nums[i] = temp;
        heapify(nums, i, 0);
    }
}

void merge(int nums[], int low, int mid, int high){
    int n1 = mid - low + 1;
    int n2 = high - mid;
    int left[n1], right[n2];
    for(int i = 0; i < n1; i++){
        left[i] = nums[low + i];
    }
    for(int j = 0; j < n2; j++){
        right[j] = nums[mid + 1 + j];
    }
    int i = 0, j = 0, k = low;
    while(i < n1 && j < n2){
        if(left[i] <= right[j]){
            nums[k] = left[i];
            i++;
        }
        else{
            nums[k] = right[j];
            j++;
        }
        k++;
    }
    while(i < n1){
        nums[k] = left[i];
        i++;
        k++;
    }
    while(j < n2){
        nums[k] = right[j];
        j++;
        k++;
    }
}

void mergeSort(int nums[], int low, int high){
    if(low < high){
        int mid = low + (high - low) / 2;
        mergeSort(nums, low, mid);
        mergeSort(nums, mid + 1, high);
        merge(nums, low, mid, high);
    }
}

void resetArray(int nums[], int numsSize){
    int original[] = {29, 23, 87, 12, 43, 53, 15, 65, 34, 98};
    for(int i = 0; i < numsSize; i++){
        nums[i] = original[i];
    }
}

void printSuccessfully(){
    printf("Array sorted Successfully \n\n"); 
}

int main(){

    int nums[10] = {29, 23, 87, 12, 43, 53, 15, 65, 34, 98};
    int numsSize = 10;
    int choice;

    do
    {
    printf("Enter your choice : \n");
    printf("1. For print the Array \n");
    printf("2. Sorting through Selection Sort \n");
    printf("3. Sorting through Insertion Sort \n");
    printf("4. Sorting through Quick Sort \n");
    printf("5. Sorting through Heap Sort \n");
    printf("6. Sorting through Merge Sort \n");
    printf("7. Reset the Array \n");
    printf("8. For exit the programme\n\n --> ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printArray(nums, numsSize);
        break;
    
    case 2:
        selectionSort(nums, numsSize);
        printSuccessfully();
        printArray(nums, numsSize);
        break;

    case 3:
        insertionSort(nums, numsSize);
        printSuccessfully();
        printArray(nums, numsSize);
        break;
    
    case 4:
        quickSort(nums, 0, numsSize - 1);
        printSuccessfully();
        printArray(nums, numsSize);
        break;
    
    case 5:
        heapSort(nums, numsSize);
        printSuccessfully();
        printArray(nums, numsSize);
        break;
    
    case 6:
        mergeSort(nums, 0, numsSize - 1);
        printSuccessfully();
        printArray(nums, numsSize);
        break;

    case 7:
        resetArray(nums, numsSize);
        printArray(nums, numsSize);
        break;

    case 8:
        printf("Program exited successfully!");
        break;

    default:
        printf("Invalid Choice !! \n\n");
        break;
    } 
    } while (choice != 8);
    return 0;
}