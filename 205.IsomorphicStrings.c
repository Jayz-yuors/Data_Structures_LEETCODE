#include<stdio.h>
#include<stdbool.h>
bool isIsomorphic(char *s,char *t){
	int mapST[256] = {0};
	int mapTS[256] = {0};
	for ( int i = 0 ; s[i] != '\0' ; i ++){
		if ( mapST[s[i]] != mapTS[t[i]]){
			return 0;
		}
		mapST[s[i]] = i+1;
		mapTS[t[i]] = i+1;
	}
	return 1;
}
int main (){
	char *c = "egg";
	char *t = "add";
	int ans = isIsomorphic(c,t);
	printf("%d",ans);
}