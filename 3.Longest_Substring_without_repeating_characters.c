#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>
int lengthofLongestSubstring(char *s){
	int n = strlen(s);
	bool seen[128] = {0};
	int right = 0 ;
	int left  = 0;
	int maxlen = 0 ;
	while (right  < n){
		if (!seen[(int)s[right]]){
			seen[(int)s[right]] = 1;
			right ++;
			maxlen = (right - left) > maxlen ? (right - left) : maxlen;
		}else{
			seen[(int)s[left]] = 0;
			left ++;
		}
	}
	return maxlen;
}
int main (){
	char *c = "abcdbsdr";
	int a  = lengthofLongestSubstring(c);
	printf("Longest common substring : %d ",a);
	return 0;
}