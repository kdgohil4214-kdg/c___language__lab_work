#include <stdio.h>

int main() {
    int score;
    char grade;

    printf("Enter your score: ");
    scanf("%d", &score);

    // Step 1: Grade Calculation using ternary operator
    grade = (score >= 90) ? 'A' :
            (score >= 80) ? 'B' :
            (score >= 70) ? 'C' :
            (score >= 60) ? 'D' : 'F';

    printf("Your grade is %c. ", grade);

    // Step 2: Additional comments using switch-case
    switch(grade) {
        case 'A': printf("Excellent work! "); break;
        case 'B': printf("Well done. "); break;
        case 'C': printf("Good job. "); break;
        case 'D': printf("You passed, but you could do better. "); break;
        case 'F': printf("Sorry, you failed. "); break;
    }

    // Step 3: Eligibility check
    if(grade == 'F') {
        printf("Please try again next time.");
    } else {
        printf("You are eligible for the next level.");
    }

    return 0;
}
