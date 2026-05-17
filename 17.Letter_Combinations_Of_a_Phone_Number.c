#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char *getLetter(char d){
    switch(d) {
        case '2': return "abc";
        case '3': return "def";
        case '4': return "ghi";
        case '5': return "jkl";
        case '6': return "mno";
        case '7': return "pqrs";
        case '8': return "tuv";
        case '9': return "wxyz";
        default: return "";
    }
}

char ** letterCombinations(char *digits, int *returnSize){
    *returnSize = 0;

    if (!digits || digits[0] == '\0'){
        return NULL;
    }

    char **result = malloc(1000 * sizeof(char*));
    result[0] = strdup("");
    int size = 1;

    for (int i = 0; digits[i]; i++){

        char *letters = getLetter(digits[i]);
        int len = strlen(letters);

        char **temp = malloc(1000 * sizeof(char*));
        int newSize = 0;

        for (int j = 0; j < size; j++){

            for (int k = 0; k < len; k++){

                temp[newSize] = malloc(strlen(result[j]) + 2);

                strcpy(temp[newSize], result[j]);

                temp[newSize][strlen(result[j])] = letters[k];
                temp[newSize][strlen(result[j]) + 1] = '\0';

                newSize++;
            }

            free(result[j]);
        }

        free(result);
        result = temp;
        size = newSize;
    }

    *returnSize = size;
    return result;
}

int main() {

    char digits[] = "23";
    int returnSize;

    char **combinations = letterCombinations(digits, &returnSize);

    printf("Combinations:\n");

    for (int i = 0; i < returnSize; i++) {
        printf("%s\n", combinations[i]);
        free(combinations[i]);
    }

    free(combinations);

    return 0;
}
