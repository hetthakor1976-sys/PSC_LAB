//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks > 80)
        printf("Grade = A\n");
    else if (marks >= 61)
        printf("Grade = B\n");
    else if (marks >= 51)
        printf("Grade = C\n");
    else if (marks >= 41)
        printf("Grade = D\n");
    else if (marks >= 35)
        printf("Grade = E\n");
    else
        printf("Grade = F\n");

    return 0;
}
