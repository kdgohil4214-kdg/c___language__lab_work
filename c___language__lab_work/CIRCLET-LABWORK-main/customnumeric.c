#include <stdio.h>

int main() {
    int i, j, spaces;

    for(i = 1; i <= 5; i++) {

        for(j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        for(spaces = 1; spaces <= (5 - i) * 2; spaces++) {
            printf("  ");
        }

        for(j = (i == 5 ? 5 : i); j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
