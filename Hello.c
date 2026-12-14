
#include <stdio.h>

int main() {
    int n, i;
    float marks, total = 0, average;
    
    printf("STUDENT MARKS MANAGEMENT\n");
    printf("------------------------\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("\nEnter marks of student %d: ", i);
        scanf("%f", &marks);

        total += marks;

        printf("Student %d: ", i);

        if(marks >= 40)
            printf("PASS\n");
        else
            printf("FAIL\n");
    }

    average = total / n;

    printf("\n------------------------\n");
    printf("Total marks: %.2f\n", total);
    printf("Class average: %.2f\n", average);

    return 0;
}
