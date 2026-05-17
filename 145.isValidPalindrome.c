#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

bool isValidPalindrome(char *s) {
    int left = 0;
    int right = 0;

    while (s[right] != '\0') {
        right++;
    }
    right--;

    while (right > left) {

        while (right > left && !isalnum(s[right])) {
            right--;
        }

        while (left < right && !isalnum(s[left])) {
            left++;
        }

        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }

        left++;
        right--;
    }
    return true;
}

int main() {
    char c[] = "where have u been";
    char s[] = "A man, a plan, a canal: Panama";

    bool ansC = isValidPalindrome(c);
    bool ansS = isValidPalindrome(s);

    printf("Result of c : %d\n", ansC);
    printf("Result of s : %d\n", ansS);

    return 0;
}
