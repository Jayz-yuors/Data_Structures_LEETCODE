#include<stdio.h>
int str(char *haystack, char * needle){
	int n = strlen(haystack);
	int k = strlen(needle);
	int i,j;
	if( k >n){return -1;}
	for ( i = 0 ; i <= n-k ; i ++){
		for ( j = 0 ; j < k ; j ++){
			if (haystack[i+j] != needle[j]){
				break;
			}
	}
			
		if ( j == k){
			return i;
		}
	}
	return -1;
}
int main (){
	char *haystack = "sadbutsad";
	char *needle = "sad";
	int ans = str(haystack,needle);
	printf("%d",ans);
}
