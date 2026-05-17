#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int getCarry(int ones){
	return ( ones >= 2);
}
int getBit(int ones){
	return ones %2;
}
char *AddBinary(char *a,char *b){
	int i = strlen(a) -1;
	int j = strlen(b) -1;
	int k = 0;
	int carry = 0;
	int maxlen = (i > j ? i : j) + 3;
	char *result = (char *)malloc(maxlen);
    while ( i >=0 || j >=0 || carry ){
    	int ones = carry;
    	if ( i >=0) ones += (a[i--] - '0');
    	if ( j >=0) ones += (b[j--] - '0');
    	result[k++] = getBit(ones) + '0';
    	carry = getCarry(ones);	
	}
	result[k] = '\0';
	for ( int l = 0 , r = k-1 ; r > l ; r--,l++){
		char temp = result[l];
		result[l] = result[r];
		result[r] = temp;
	}
	return result;
}
int main (){
	char *a = "1011";
	char *b = "111";
	char *ans = AddBinary(a,b);
	printf("%s",ans);
	
}