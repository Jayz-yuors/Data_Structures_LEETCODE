#include<stdio.h>
int isHammingDistance(int x,int y){
	int xor = x ^ y ;
	int count  = 0;
	while ( xor > 0){
		xor = xor & ( xor-1);
		count ++;
	}
	return count;
}
int main (){
	int a = 8;
	int b = 1;
	int ans = isHammingDistance(a,b);
	printf("%d",ans);
}