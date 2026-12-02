// binary seach using while loops

#include <stdio.h>

void sort_arr(int *arr, int size){
    for (int i = 0; i < size-1; i++){
        for (int j = 0; j < size-1; j++){
            if (arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void printarr(int *arr, int size){
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }printf("\n");
}

int binary_search(int *arr, int left, int right, int target){
    while (left <= right){
        int mid = left + (right-left)/2;
        if (arr[mid] == target){
            return mid;
        }else if(arr[mid] < target){
            left = mid + 1;
        }else{
            right = mid - 1;
        }
    }

    return -1;
}

int main(){
    int arr[8];
    printf("enter array elements: \n");

    for (int i = 0; i < 8; i++){
        printf("#%d: ", i+1);
        scanf("%d", &arr[i]);
    }

    int size = sizeof(arr)/sizeof(arr[0]);
    sort_arr(arr, size);

    int tar;
    printf("enter target: ");
    scanf("%d", &tar);

    int found = binary_search(arr, 0, size - 1, tar);

    if(found != -1)
        printf("found at index %d\n", found);
    else
        printf("not found\n");

    return 0;
}





