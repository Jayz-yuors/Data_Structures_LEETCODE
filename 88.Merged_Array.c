#include<stdio.h>
void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int k = m + n -1 ;
    int i = m-1;
    int j = n-1;
    while (i >= 0 && j >=0){
        if(nums1[i] > nums2[j]){
            nums1[k] = nums1[i];
            i--;
        }else{
            nums1[k] = nums2[j];
            j--;
        }
        k--;
    }
    while(j>=0){
        nums1[k] = nums2[j];
        j--;
        k--;

    }
}
int main (){
	int ar[6] = {1,2,3,0,0,0};
	int ar1[3] = { 5,6,8};
	int m = 3;
	int n = 3;
	merge(ar,6,3,ar1,3,3);
	int i;
	for(i = 0 ; i < 6 ; i ++){
	
	printf("%d",ar[i]);
}
}