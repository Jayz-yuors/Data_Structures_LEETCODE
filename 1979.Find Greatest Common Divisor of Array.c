#include<stdio.h>

int gcd ( int a , int b)
{
    while(b != 0)
    {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int findGCD(int* nums, int numsSize)
{
    int min = nums[0];
    int max = nums[0];

    for(int i = 0 ; i < numsSize ; i++)
    {
        if(nums[i] < min)
            min = nums[i];

        if(nums[i] > max)
            max = nums[i];
    }

    return gcd(min,max);
}

int main ()
{
	int nums[] = {10,20,30,12,56,78,32};

	int n = sizeof(nums)/sizeof(nums[0]);

	int ans1 = findGCD(nums,n);

	printf("GCD: %d\n", ans1);

	return 0;
}