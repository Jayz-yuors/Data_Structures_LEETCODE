#include<stdio.h>
#include<stdlib.h>
int *twosum(int numsize, int *nums,int target,int *returnsize){
	int i , j ;
	int *result = (int*)malloc(2*sizeof(int));
	*returnsize = 2;
	for ( i = 0 ; i < numsize-1 ; i ++){
		for ( j = i+1 ; j < numsize ; j ++){
			if ( nums[i] + nums[j] == target){
				result[0] = nums[i];
				result[1] = nums[j];
				return result;
		}
	}
}
	if(result == NULL){
		*returnsize = 0;
		return NULL;
	}	
}
int main (){
	int nums [] = {2,7,0,15};
	int numsize = 4;
	int returnsize;
	int target = 9;
	int *result = twosum(numsize,nums,target,&returnsize);
	printf("Result : \n  %d,%d",result[0],result[1]);
}