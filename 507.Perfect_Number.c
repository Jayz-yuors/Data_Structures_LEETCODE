#include<stdio.h>
#include<stdbool.h>
bool isPerfectNumber(int num){
	int i,j;
	long long sum = 0;
	int count = 0;
	int *arr = (int *)malloc(500*sizeof(int));
	for( i =1 ; i*i <=num ; i ++){
		if (num % i ==0){
			arr[count ++] = i;
			int particle = num / i;
			if(particle != num && particle != i){
				arr[count++] = particle;
			}
		}
	}
	for( j = 0 ; j < count ; j++){
		sum +=arr[j];
	}
	return sum ==num;
}
int main (){
	int n;
	printf("Enter a number for checking : \n");
	scanf("%d",&n);
	bool ans = isPerfectNumber(n);
	printf("%d",ans);
}