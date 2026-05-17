#include<stdio.h>
#include<limits.h>
int divide( int dividend , int divisor){
	if ( dividend == INT_MIN && divisor == -1){
		return INT_MAX;
	}
	long long dvd = llabs((long long )dividend);
	long long div = llabs((long long)divisor);
	long long result = 0;
	for (int i = 31 ; i >=0 ; i--){
		if (dvd >= (div <<i)){
			dvd -= (div<<i);
			result += (1LL << i);
		}}
	if ((dividend > 0) ^ (divisor > 0)){
		result = -result;
	}
	return (int)result;
}
int main (){
	int n,m;
	printf("Enter DIVIDEND \n");
	scanf("%d",&n);
	printf("Enter DIVISOR \n");
	scanf("%d",&m);
	int ans = divide(n,m);
	printf("\n%d",ans);
}