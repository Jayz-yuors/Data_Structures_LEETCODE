#include<stdio.h>
int removeElement(int * nums , int numsSize , int val ){
	int i = 0 ;
    int j ;
    for ( j = 0 ; j < numsSize ; j ++){
    	if ( nums[j] != val){
    		nums[i] = nums[j];
    		i++;
		}
	}
	return i;
}
int main() {
    int nums[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int n = sizeof(nums) / sizeof(nums[0]);
    printf("Original array size: %d\n", n);
    int k = removeElement(nums, n,1);
    printf("New array size (unique): %d\n", k);
    printf("Array after removal: ");
    for (int i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
    return 0;
}