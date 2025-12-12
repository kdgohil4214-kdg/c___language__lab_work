#include <stdio.h>

int main() {
    char str[100];
    int freq[256] = {0};
    int i, len = 0;

    printf("Enter any string: ");
    scanf("%s", str);

    
    while(str[len] != '\0') {
        len++;
    }

    
    for(i = 0; i < len; i++) {
        freq[(int)str[i]]++;
    }

    printf("Frequency of each letter:\n");

    for(i = 0; i < len; i++) {
        if(freq[(int)str[i]] != 0) {
            printf("%c => %d\n", str[i], freq[(int)str[i]]);
            freq[(int)str[i]] = 0; 
        }
    }

    return 0;
}
