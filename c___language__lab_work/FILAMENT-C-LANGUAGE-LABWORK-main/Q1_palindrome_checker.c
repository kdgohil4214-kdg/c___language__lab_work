#include <stdio.h>

int main() {
    char str[100];
    int i, j, len = 0;

    printf("Enter any string: ");
    scanf("%s", str);

    
    while(str[len] != '\0') {
        len++;
    }

    i = 0;
    j = len - 1;

    int isPalindrome = 1;

    while(i < j) {
        if(str[i] != str[j]) {
            isPalindrome = 0;
            break;
        }
        i++;
        j--;
    }

    if(isPalindrome == 1)
        printf("The given string is a Palindrome.\n");
    else
        printf("The given string is NOT a Palindrome.\n");

    return 0;
}
