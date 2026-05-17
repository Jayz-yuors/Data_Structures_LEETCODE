#include<stdio.h>
int isPowerof2(int n){
	while ( n % 2 == 0){
		n = n/2;
	}
	return (n ==1);
}
int main (){
	int a = isPowerof2(34);
	int b = isPowerof2(32);
	printf("%d \n ",a);
	printf("%d",b);
}