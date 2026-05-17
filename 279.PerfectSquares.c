#include<stdio.h>
int numSquares(int n)
{
    int i;
    int root = sqrt(n);
    if ( root * root == n){
        return 1;
    }
    for ( int i = 1 ; i * i <=n ; i++){
        int rem = n - i*i;
        int r = sqrt(rem);
        if ( r*r == rem){
            return 2;
        }
    }
    while ( n % 4 == 0)
        n/=4;
    if ( n % 8 == 7)
        return 4;
    return 3;
}
int main(){
	int a = 84;
	int a1 = numSquares(a);
	printf("%d",a1);
}