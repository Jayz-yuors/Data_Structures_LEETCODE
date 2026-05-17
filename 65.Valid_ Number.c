#include<stdbool.h>
#include<stdio.h>
bool isNumber(char* s) {
    int i = 0 ;
    int numSeen = 0 ;
    int eSeen = 0;
    int numAfterE = 1;
    int dotseen = 0;
    while ( s[i] != '\0'){
        if ( s[i] >= '0' && s[i] <= '9' ){
            numSeen = 1;
            if (eSeen){
                numAfterE = 1;
            }
        }
        else if ( s[i] == '.'){
            if (dotseen || eSeen){
                return false;
            }
            dotseen = 1;
        }
        else if (s[i] == 'e' || s[i] == 'E'){
            if (eSeen || !numSeen){
                return false;
            }
            eSeen = 1;
            numAfterE = 0;
        }
        else if(s[i] == '+' || s[i] == '-'){
            if ( i!= 0 && s[i-1] != 'e' && s[i-1] != 'E'){
                return false;
            }
        }
        else {
            return false;
        }
        i++;
    }
return numSeen && numAfterE;
}
int main() {

    char *tests[] = {
        "90.342",
        "e9",
        "2332abedvenjner",
        "2",
        "0089",
        "-0.1",
        "+3.14",
        "4.",
        "-.9",
        "2e10",
        "-90E3",
        "3e+7",
        "+6e-1",
        "1e",
        "e3",
        "99e2.5",
        "--6",
        "-+3",
        "95a54e53"
    };

    int size = sizeof(tests)/sizeof(tests[0]);

    for(int i = 0; i < size; i++) {
        printf("Input: \"%s\" -> %s\n",
               tests[i],
               isNumber(tests[i]) ? "Valid" : "Invalid");
    }

    return 0;
}