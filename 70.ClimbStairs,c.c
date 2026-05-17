#include<stdio.h>
int climbStairs(int n) {
    if ( n <= 2){return n;}
    int ways[n+1];
    ways[1] = 1;
    ways[2] = 2;
    int i;
    for ( i = 3 ; i <=n ; i++){
       ways[i] = ways[i-1] + ways[i-2];
    }
    return ways[n];
}
int main (){
	int n ;
	printf("Enter Number of s : ");
	scanf("%d",&n);
	int a = climbStairs(n);
	printf("%d",a);
	
}