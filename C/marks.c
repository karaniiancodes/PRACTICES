#include <stdio.h>

int main() {

    int marks[5];
    int total = 0;
    int highest;

    // Accept marks
    for(int i = 0; i < 5; i++) {

        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);

    }

    highest = marks[0];

    // Calculate total and highest
    for(int i = 0; i < 5; i++) {

        total += marks[i];

        if(marks[i] > highest) {
            highest = marks[i];
        }

    }

    float average = (float)total / 5;

    // Display results
    printf("\n--- RESULTS ---\n");

    for(int i = 0; i < 5; i++) {

        printf("Student %d: %d\n", i + 1, marks[i]);

    }

    printf("Total: %d\n", total);
    printf("Average: %.2f\n", average);
    printf("Highest: %d\n", highest);

    return 0;
}