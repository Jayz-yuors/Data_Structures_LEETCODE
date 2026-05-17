#include<stdio.h>
#include<stdlib.h>
/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
 int compare ( void const * a , void const *b){
    return (*(int *)a - *(int *)b);
 }
int** fourSum(int* nums, int numsSize, int target, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    if (numsSize < 4){
        *returnColumnSizes = NULL;
        return NULL;
    }
    qsort(nums,numsSize,sizeof(int),compare);
    int capacity = 10000;
    int **result = (int **)malloc(capacity *sizeof(int *));
    *returnColumnSizes = (int *)malloc(capacity *sizeof(int));
    for ( int i = 0 ; i < numsSize - 3 ; i++){
        if ( i >0 && nums[i] == nums[i-1]){
            continue;
        }
    for ( int j = i + 1 ; j < numsSize -2 ; j++){
        if ( j > i+1 && nums[j] == nums[j-1]){
            continue;
        }
        int left = j + 1;
        int right = numsSize - 1;
        while ( right > left ){
            long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];
            if (sum == target){
                if (*returnSize == capacity){
                    capacity *= 2;
                    result = realloc(result , capacity *(sizeof(int*)));
                    *returnColumnSizes = realloc(*returnColumnSizes,capacity*(sizeof(int)));
                }
            result[*returnSize] = (int *)malloc(4*sizeof(int));
            result[*returnSize][0] = nums[i];
            result[*returnSize][1] = nums[j]; 
            result[*returnSize][2] = nums[left];
            result[*returnSize][3] = nums[right];
            (*returnColumnSizes)[*returnSize] = 4;
            (*returnSize)++;
            left ++;
            right --;
            while ( right > left && nums[left] == nums[left-1]){
                left ++;
            }
            while ( right > left && nums[right] == nums[right+1]){
                right --;
            }
            }
        else if ( sum < target){
            left ++;
        }
        else {
            right --;
        }
        }
    }
    }
return result;
}
int main() {

    int nums[] = {-1,0,-5,-2,-2,-4,0,1,-2};
    int numsSize = sizeof(nums)/sizeof(nums[0]);
    int target = -9;

    int returnSize;
    int* returnColumnSizes;

    int** result = fourSum(nums, numsSize, target,
                           &returnSize, &returnColumnSizes);

    printf("Output:\n");

    for(int i = 0; i < returnSize; i++) {
        printf("[");
        for(int j = 0; j < returnColumnSizes[i]; j++) {
            printf("%d", result[i][j]);
            if(j < returnColumnSizes[i] - 1)
                printf(", ");
        }
        printf("]\n");
    }

    // Free allocated memory
    for(int i = 0; i < returnSize; i++) {
        free(result[i]);
    }
    free(result);
    free(returnColumnSizes);

    return 0;
}