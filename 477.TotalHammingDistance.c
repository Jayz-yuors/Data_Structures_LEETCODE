#include<stdio.h>
int isHammingDistance(int *nums,int numsSize){
    int total = 0;
    for(int bit = 0 ; bit < 32 ; bit++){
        int ones = 0;
        for (int i = 0 ; i < numsSize ; i++){
            if (nums[i] & (1U << bit)){
                ones++;
            }
        }
        total += ones * (numsSize - ones);
    }
    return total;
}
int main (){
    int arr [] = {4,14,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    int ans = isHammingDistance(arr,size);
    printf("%d",ans);
}
