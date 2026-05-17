#include<stdio.h>
#include<stdlib.h>
int romanvalue(char c){
	switch(c){
		case 'I' : return 1;
		case 'V' : return 5;
		case 'X' : return 10;
		case 'L' : return 50;
		case 'C' : return 100;
		case 'D' : return 500;
		case 'H' : return 1000;
		default : return 0;
	}
}
int RomantoInt(char *s){
	int n = strlen(s);
	int i;
	int total = 0;
	for (i = 0 ; i < n-1 ; i++){
		int current = romanvalue(s[i]);
		int next = romanvalue(s[i+1]);
	if(next > current){
		total -= current;
	}else{
		total +=current;
	}
}
    if (n >0){
    	total +=romanvalue(s[n-1]);
	}
	return total;
}
int main(){
    char s = 'IVD';
    int ans  = RomantoInt(&s);
    printf("%d",ans);
}







