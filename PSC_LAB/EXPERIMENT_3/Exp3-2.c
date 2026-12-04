//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number == 0)
        printf("The number is zero\n");
    else if (number > 0)
        printf("The number is positive\n");
    else
        printf("The number is negative\n");

    return 0;
}
