#include<stdio.h>
int findFinalValue(int* nums, int numsSize, int original) {
    int found = 1 ;
    while (found){
        found = 0;
        for ( int i = 0 ; i < numsSize ; i++){
            if ( nums[i] == original){
                original *=2;
                found = 1;
            }
        }
    }
    return original ;
}
int main (){
	int nums [] = {2,3,45,6,3,12,24,48,10};
	int n = sizeof(nums)/sizeof(nums[0]);
	int original = 3;
	int ans = findFinalValue(nums,n,original);
	printf("%d",ans);
}