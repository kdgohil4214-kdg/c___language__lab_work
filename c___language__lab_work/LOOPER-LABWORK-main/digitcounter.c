#include <stdio.h>

int main() {
    int num, temp, count = 0;

    printf("Enter any number: ");
    scanf("%d", &num);

    temp = num;

    do {
        count++;
        temp = temp / 10;
    } while (temp != 0);

    printf("Total number of digits: %d", count);

    return 0;
}
