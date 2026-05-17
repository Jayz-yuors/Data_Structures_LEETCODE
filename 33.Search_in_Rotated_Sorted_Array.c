#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == target)
            return i;
    }
    return -1;
}

int main() {
    int nums[] = {4,5,6,7,0,1,2};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int target = 0;

    int index = search(nums, numsSize, target);

    if (index != -1)
        printf("Target found at index: %d\n", index);
    else
        printf("Target not found\n");

    return 0;
}
