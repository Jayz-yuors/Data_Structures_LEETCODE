#include<stdio.h>
double fastPow(double x, long long n) {
    if (n == 0)
        return 1;
    double half = fastPow(x, n / 2);
    if (n % 2 == 0)
        return half * half;
    else
        return x * half * half;
}

double myPow(double x, int n) {
    long long N = n;   // convert ONCE
    if (N < 0) {
        x = 1 / x;
        N = -N;
    }
    return fastPow(x, N);
}

int main (){
	int a = 2 ;
	int b = 8 ;
	int ans = myPow(a,b);
	printf("%d",ans);
}