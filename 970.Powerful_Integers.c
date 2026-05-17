#include<stdbool.h>
#include<stdio.h>
#include<stdlib.h>
int* powerfulIntegers(int x, int y, int bound, int* returnSize){
	*returnSize = 0;
	if ( bound < 2){
		return NULL;
	}
	int capacity = 1000;
	int *result = (int *)malloc(capacity*sizeof(int));
	for ( int a = 1 ; a <= bound ; a*=x){
		for ( int b = 1 ; a+b <= bound ; b*=y){
			int sum = a + b;
			bool exists = false;
			for ( int k = 0 ; k < *returnSize ; k ++){
				if (result[k] == sum){
					exists = true;
					break;
				} 
			}
			if (!exists){
				result[*returnSize] = sum;
				(*returnSize)++;
			}
			if ( y == 1){
				break;
			}
		}
		if ( x == 1){
			break;
		}
	}
	return result;
}
int main (){
	int a = 2;
	int b = 3;
	int bound = 10;
	int returnSize;
	int* ans = powerfulIntegers(a, b, bound, &returnSize);

    printf("Powerful Integers:\n");

    for (int i = 0; i < returnSize; i++) {
        printf("%d ", ans[i]);
    }

    printf("\n");
}