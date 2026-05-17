#include <limits.h>
#include <stdio.h>
int myAtoi(char *s) {
    int i = 0;
    long long result = 0;
    int sign = 1;
    /* 1. Skip leading spaces */
    while (s[i] == ' ') {          // FIXED: == not =
        i++;
    }
    /* 2. Handle sign */
    if (s[i] == '+' || s[i] == '-') {
        if (s[i] == '-') {         // FIXED: == not =
            sign = -1;
        }
        i++;                       // move past sign
    }
    /* 3. Convert digits */
    while (s[i] >= '0' && s[i] <= '9') {
        int digit = s[i] - '0';

        /* 4. Pre-check overflow */
        if (result > (INT_MAX - digit) / 10) {   // FIXED formula
            return (sign == 1) ? INT_MAX : INT_MIN;
        }
        result = result * 10 + digit;
        i++;
    }
    return (int)(sign * result);
}
int main() {
    char s[] = "+3454343";
    int ans = myAtoi(s);
    printf("%d\n", ans);

    return 0;
}
