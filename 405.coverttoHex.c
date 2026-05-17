#include<stdio.h>
#include<stdlib.h>
char *tohex( int num){
	char *hex = (char *)malloc(20 *sizeof(char));
	int i = 19;
	hex[i--] = '\0';
	unsigned int n = num;
	if ( n == 0){
		hex[i] = '0';
		return &hex[i];
	}
	while ( n > 0){
		int rem = n % 16 ;
		if ( rem < 10){
			hex [ i--] = rem + '0';
		}else{
			hex[i--] = rem - 10  + 'a';
		}
		n/=16;
	}
	return &hex[i+1];
}
int main (){
	int num = 26 ;
	int *result = tohex(num);
	printf("%s",result);
}