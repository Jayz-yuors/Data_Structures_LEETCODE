#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int compare(const void *a, const void *b){
	return ( *(int*)a - *(int *)b);
}
bool ContainsDuplicate(int *nums,int numsSize){
	if (numsSize <=1){
		return false;
	}
    qsort(nums,numsSize,sizeof(int),compare);
    for ( int i  = 1 ; i < numsSize ; i ++){
    	if (nums[i] == nums[i-1]){
    		return true;
		}
     return false;
	}
}
int main(){
	int nums [] = { 1,2,3,4,1,2,34,4};
	int n = sizeof(nums) / sizeof(nums[0]);
	int ans = ContainsDuplicate(nums,n);
	printf("%d",ans);
}