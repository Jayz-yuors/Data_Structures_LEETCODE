#include<stdbool.h>
#include<stdio.h>
bool isPowerOfTwo(int n) {
    if ( n <= 0){
        return false;
    }
    return (n&(n-1)) == 0;
}
int main (){
	int a = 32 ;
	int b = 30 ;
	int ans1 = isPowerOfTwo(a);
	int ans2 = isPowerOfTwo(b);
	printf("Answer of 32 : %d",ans1);
	printf("Answer of 30 : %d",ans2);
}