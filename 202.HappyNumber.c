#include<stdio.h>
#include<stdbool.h>
int isSum(int n){
	int sum = 0;
	while (n >0){
		int d = n %10;
		sum += d;
		n/=10;
	}
	return sum;
}
bool 	isHappy(int n){
	while ( n != 1 && n != 4){
		n = isSum(n);
	}
	return ( n == 1);
}
int main(){
	int a = 1;
	int a1 = isHappy(a);
	printf("%d",a1);
}