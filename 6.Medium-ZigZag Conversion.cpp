#include<stdio.h>
#include<stdlib.h>
char* convert(char* s, int numRows){
	int len = strlen(s);
	if (numRows == 1 || numRows >= s ) return s ;
	int cycle = 2 * (numRows-1);
	char **rows = (char **)malloc(numRows *sizeof(char*));
	int *idx = (int *)calloc(numRows,sizeof(int));
	for (int i = 0 ; i < numRows ; i++){
        rows[i] = (char*)malloc(len+1);
    }
    for(int i = 0 ; i < len ; i++){
        int pos = i % cycle ;
        int row = pos < numRows ? pos : cycle - pos ;
        rows[row][idx[row]++] = s[i];
    }
    char *result = (char *)malloc(len+1);
    int k = 0;
    for (int i = 0; i < numRows; i++)
        for (int j = 0; j < idx[i]; j++)
            result[k++] = rows[i][j];
    result[k] = '\0';
    return result;
}
int main () {
	char *s = "PAYPALISHIRING";
	char *ans = convert(s,3);
	printf("%s",ans);
}	
