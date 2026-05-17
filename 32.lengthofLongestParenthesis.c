#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int lengthofLongestParenthesis(char  *s){
	int n = strlen(s);
	int *stack = (int *)malloc((n+1)*sizeof(int));
	int top = -1;
	stack[++top] = -1;
	int max = 0;
	for ( int i = 0 ; s[i] != '\0' ; i++){
		if (s[i] == '('){
			stack[++top] = i;
		}else{
			top --;
			if ( top == -1){
				stack[++top] = i;
			}else{
				int len = i - stack[top];
				if ( len > max)
				max = len;
			}
		}
	}
	return max;
}
int main (){
	char c[] = "()((())))";
	int ans = lengthofLongestParenthesis(c);
	printf("%d",ans);
	
}