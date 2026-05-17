#include<stdio.h>
#include<stdlib.h>
int minimumDistance(int* nums, int numsSize) {
    int *first = (int*)malloc(100001*sizeof(int));
    int *second = (int *)malloc(100001*sizeof(int));
    for ( int i = 0 ; i < 100001 ; i++){
        first[i] = -1;
        second[i] = -1;
        }
    int ans = INT_MAX;
    for (int i = 0 ; i < numsSize ; i++){
        int x = nums[i];
        if (first[x] == -1){
            first[x] = i;
        }else if (second[x] == -1){
            second[x] = i;
        }
        else{
            int dis = 2*(i - first[x]);
            if (dis <ans) ans = dis;
            first[x] = second[x];
            second[x] = i;
        }
    }
    free(first);
    free(second);
    return (ans == INT_MAX) ? -1 : ans;
}
int main (){
 int arr[] = {1,1,1,2,2,3,3,4};
    int size = sizeof(arr) / sizeof(arr[0]);

    int ans = minimumDistance(arr, size);

    printf("Answer = %d\n", ans);

    return 0;
}