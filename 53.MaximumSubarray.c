#include<stdio.h>
int maxSubarray(int *nums,int numsSize){
	int currentSum = nums[0];
	int maxSum = nums[0];
	int start = 0 , end = 0 , tempstart = 0;
	for (int i = 1 ; i < numsSize ; i ++){
		if (currentSum < 0){
			currentSum = nums[i];
			tempstart = i;
		}
		else{
			currentSum += nums[i];
		}
	if (currentSum > maxSum){
		maxSum = currentSum;
		start = tempstart;
		end = i;
	}
	}
	printf("Maximum Sum: %d\n", maxSum);
    printf("Subarray: ");

    for(int i = start; i <= end; i++){
        printf("%d ", nums[i]);
    }
	return maxSum;
}
int main (){
	int arr [] = { 4,1,2,-10,43,12,-67,4,-80,-90};
	int n = sizeof(arr)/sizeof(arr[0]);
	int ans = maxSubarray(arr,n);
}