#include <stdio.h>

int main() {
    char ch = 'a';

    printf("Alphabets skipping 3:\n");

    do {
        printf("%c ", ch);
        ch = ch + 4;   
    } while (ch <= 'z');

    return 0;
}
