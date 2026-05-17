#include<stdio.h>
#include<stdlib.h>
char repeatedCharacter(char* s) {
    int seen[26] = {0};
    for ( int i = 0 ; s[i] != '\0' ; i ++){
        int index = s[i] - 'a';
        if(seen[index] == 1){
            return s[i];
        }
        seen[index] = 1;
    }
return '\0';
}
int main(){
	char *c = "qfdwfefewaqasfefe";
	char ans = repeatedCharacter(c);
	printf("%s",&ans);
}