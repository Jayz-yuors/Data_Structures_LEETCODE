#include<stdio.h>
#include<limits.h>
int compare ( const void *a , const void *b){
	return *(int *)a - *(int *)b;
}
int threeSumClosest(int* nums, int numsSize, int target){
	qsort(nums,numsSize,sizeof(int),compare);
	int closest_sum = nums[0] + nums[1] + nums[2];
	for (int i = 0 ; i < numsSize - 2 ; i ++){
		int left = i +1 ;
		int right = numsSize -1 ;
		while (right > left){
		int sum = nums[i] + nums[left] + nums [right];
		if ( abs(sum - target) < abs (closest_sum - target)){
			closest_sum = sum;
		}
		if (sum < target){
			left ++;
		}
		else if ( sum > target ){
			right --;
		}
		else {
			return sum;
		}	
	}
	return closest_sum;
 }
}
int main (){
	int nums[] = { -1,2,4,-6,7,8,4,0};
	int size = sizeof(nums)/sizeof(nums[0]);
	int target = 6;
	int ans = threeSumClosest(nums,size,target);
	printf("%d",ans);
	return 0;
}