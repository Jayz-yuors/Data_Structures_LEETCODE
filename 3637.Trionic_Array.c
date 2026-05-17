#include<stdbool.h>
#include<stdio.h>
bool isTrionic(int* nums, int numsSize) {
    if (numsSize < 3) return false;
    int i = 0;
    while ( i + 1 < numsSize && nums[i] < nums[i+1]){
        i++;
    }
    if ( i == 0 ) {return false ;}
    int j = i;
    while ( j +1 < numsSize && nums[j] > nums[j+1]){
        j++;
    }
    if ( j == i || j == numsSize -1){
        return false ;
    }
    int k = j;
    while ( k +1 < numsSize && nums[k] < nums[k+1]){
        k++;
    }
    return k == numsSize -1;

}
int main () {
	int nums [] = { 1,2,3,5,4,3,1,2,5};
	int size = sizeof(nums)/sizeof(nums[0]);
	bool ans = isTrionic(nums,size);
	printf("%d",ans);
	
}