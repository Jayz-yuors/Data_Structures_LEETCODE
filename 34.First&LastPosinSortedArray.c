#include<stdio.h>
#include<stdlib.h>

int *searchRange(int *nums,int numsSize,int target , int *returnSize)
{
	*returnSize = 2;

	int *ans = (int*)malloc(2*sizeof(int));

	int left = 0;
	int right = numsSize - 1;

	ans[0] = -1;
	ans[1] = -1;

	while(right >= left)
	{
		int mid = (left + right)/2;

		if(nums[mid] >= target)
			right = mid -1;
		else
			left = mid + 1;

		if(nums[mid] == target)
			ans[0] = mid;
	}

	left = 0;
	right = numsSize -1;

	while(right >= left)
	{
        int mid = (left + right) / 2;

        if(nums[mid] <= target)
            left = mid + 1;
        else
            right = mid - 1;

        if(nums[mid] == target)
            ans[1] = mid;
    }

    return ans;
}

int main()
{
	int arr[] = {10,10,20,30,40,50,60};

	int target = 10;

	int returnSize;

	int *ans1 = searchRange(arr,7,target,&returnSize);

	printf("Indices:\n");

	for(int i = 0 ; i < returnSize ; i++)
		printf("%d\n",ans1[i]);

	free(ans1);
}