//#1 using hash-table method

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#define PRIME_NUM 269 // arbitrary

typedef struct Node{
    int index;
    struct Node *next; // for linked list
}Node;

void initht(Node *ht){ //for initialising
    for (int i = 0; i < PRIME_NUM; i++){
        ht[i].index ==-1;
        ht[i].next = NULL;
    }
}

int hash(int value){ // hash function
    return abs( value % PRIME_NUM);
}

int* twoSum(int* nums, int numSize, int target, int* returnSize){
    *returnSize = 2;
    int *result = (int*)malloc(*returnSize * sizeof(int));
    
    Node *ht = (Node *)malloc(sizeof(Node) * PRIME_NUM); //creating our hash table
    initht(ht);

    //loop to fill ht
    int hash_num;
    for (int i = 0; i < numSize; i++){
        hash_num = hash(nums[i]);

        if(ht[hash_num].index == -1){ //slot is empty
            ht[hash_num].index = i; // filling the entry
        }else{ //creating a linked list and a new node for data
            Node *new = (Node *)malloc(sizeof(Node));
            (*new).index = i;
            new->next = NULL;

            Node *temp = &ht[hash_num]; //poinitng to the first node at an entry
            for (; temp->next != NULL;){temp = temp->next;}
            temp->next = new;
        }
    }

    //loop for checking

    for (int i = 0; i < numSize; i++){
        hash_num = hash(target - nums[i]);

        if (ht[hash_num].index == -1){continue;}
        if (nums[ht[hash_num].index] == target - nums[i] && ht[hash_num].index != 1){
            result[0] = i;
            result[1] = ht[hash_num].index;
            freemem(ht);
            return result;
        }else{
            Node *temp = ht[hash_num].next;
            for(; temp != NULL; temp = temp->next){
                if(nums[temp->index] == target - nums[i] && temp->index !=i){
                    result[0] = i;
                    result[1] = (*temp).index;
                    freemem(ht);
                    return result;
                }
            }
        }
    }
    freemem(ht);
    return result;
}

//freeing the memory

void freemem(Node *ht){
    for (int i = 0; i < PRIME_NUM; i++){
        Node *curr = ht[i].next; // first chained node
        while(curr != NULL){
            Node *temp = curr;
            curr = (*curr).next;
            free(temp);
        }
    }
    free(ht);
}

int main(){
    int *nums = {2, 4, 6, 3, 8, 7};
    int size = sizeof(nums)/sizeof(nums[0]);
    int target = 9;
    int returnsize = 0;

    int *retArr = twoSum(nums, size, target, &returnsize);

    if (retArr != NULL && returnsize == 2){
        printf("indices found at [%d, %d]\n", retArr[0], retArr[1]);
    }else{
        printf("No valid index pair found :( \n");
    }free(retArr);retArr = NULL;

    return 0;
}

