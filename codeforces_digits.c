#include<stdio.h>
void solve (){
	long long n , d;
	scanf("%lld %lld",&n,&d);
	printf("1");
	if ( n>=3 || d % 3 == 0){
		printf(" 3");
	}
	if ( d == 5){
		printf(" 5");
	}
	if ( n >=3 || d == 7){
		printf(" 7");
	}
	if ( n >= 6 || n >=3 && d %3 == 0 || (d % 9 == 0)){
		printf(" 9");
	}
	printf("\n");
}
int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    while (t--) {
        solve();
    }
    return 0;
}