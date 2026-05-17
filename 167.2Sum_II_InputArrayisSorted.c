#include<stdio.h>
#include<stdlib.h>
int* twoSum(int* numbers, int numbersSize, int target, int* returnSize){
	int left = 0;
	int right = numbersSize - 1;
	int *result = (int *)malloc(2*sizeof(int));
	while (right > left){
		int ans = numbers[left] + numbers[right];
		if ( target == ans){
			result[0] = left + 1;
			result[1] = right + 1;
			*returnSize = 2;
			return result;
		}else if(target < ans){
			right --;
		}else{
			left ++;
		}
	}
	*returnSize = 0;
	return result;
}
int main(){
    int numbers[] = {2, 7, 11, 15};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int target = 9;

    int returnSize;
    int* result = twoSum(numbers, size, target, &returnSize);

    if (returnSize == 2){
        printf("Indices: %d %d\n", result[0], result[1]);
    } else {
        printf("No solution found\n");
    }

    free(result);
    return 0;
}