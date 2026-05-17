#include<stdio.h>
int compare ( const void * a , const void * b){
    return (*(int*)a - *(int*)b);
}
int majorityElement(int* nums, int numsSize) {
    qsort ( nums , numsSize , sizeof( int),compare);
    return nums[numsSize/2];
}
int main() {
	int arr [] = { 1,2,2,2,3,3,3,3,2,2,3,3,4,4,4,4,2,6,6,8,4};
	int n = sizeof(arr)/sizeof(arr[0]);
	int ans = majorityElement(arr,n);
	printf("%d",ans);
}