#include <stdio.h>

int singleNumber(int *nums, int numsSize) {
    int i, result = 0;
    for (i = 0; i < numsSize; i++) {
        result ^= nums[i]; 
    }
    return result;
}

int main() {
    int ans[] = {4, 1, 2, 1, 2, 4, 5};
    int n = sizeof(ans) / sizeof(ans[0]);
    int ans1 = singleNumber(ans, n);
    printf("The single number is: %d\n", ans1);
    return 0;
}