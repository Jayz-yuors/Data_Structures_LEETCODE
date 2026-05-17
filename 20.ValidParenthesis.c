#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool isValid(char* s) {
    int n = strlen(s);
    if(n%2 != 0) return false ;
    char stack[n];
    int top = -1;
    int i ;
     for ( i = 0; i < n ; i++){
        char c = s[i];
        if ( c == '(' || c == '[' || c == '{'){
            stack[++top] = c;
        }
        else{
            if (top == -1) return false ;
            char topchar = stack[top--];
            if ( (c == ')'&& topchar != '(')||
                (c == '}' && topchar != '{') ||
                (c == ']' && topchar != '[')){
                    return false;
                }
        }
     }
     return top == -1;
}
int main () {
	char *s = "({})";
	int ans = isValid(&s);
	printf("%d",ans);
}