#include<stdio.h>
#include<limits.h>
int thirdMax(int* nums, int numsSize) {
    long a = LONG_MIN;
    long b = LONG_MIN;
    long c = LONG_MIN;
    for ( int i = 0 ; i < numsSize ; i ++){
        int x = nums[i];
        if ( x == a || x == b || x == c){
            continue;
        }
        if ( x > a){
            c = b;
            b = a;
            a = x;
        }
        else if ( x > b){
            c = b;
            b = x;
        }
        else if ( x > c){
            c= x;
        }
    }
    if ( c == LONG_MIN){
        return a;
     }
     return c;
}
int main (){
	int nums[] = {10,20,30,12,56,78,32};

	int n = sizeof(nums)/sizeof(nums[0]);

	int ans1 = thirdMax(nums,n);

	printf("3rd maximum : %d\n", ans1);
}