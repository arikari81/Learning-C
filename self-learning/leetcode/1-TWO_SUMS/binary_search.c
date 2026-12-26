// solving #1 using binary search 
// with a custom quick sort function

#include <stdio.h>
#include <stdlib.h>



// for swapping
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// partion function
int partition(int *arr, int low, int high){
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++){
        if (arr[j] < pivot){
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i+1], &arr[high]);
    return i+1;
}

//for searching
int bsearch(int *arr, int low, int high, int target){
    while (low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid] == target){
            return mid;
        }
        if(arr[mid] < target){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }return -1;
}

// for qsort

int compare(const void *a, const void *b){
    return (*(int*)a - *(int*)b);
}

//twoSum

int* twoSum(int *arr, int n, int target, int* returnSize){

}

