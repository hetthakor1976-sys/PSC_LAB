//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

int main() {
    int days, years, months, remainingDays;

    printf("Enter total number of days: ");
    scanf("%d", &days);

    years = days / 360;
    remainingDays = days % 360;
    months = remainingDays / 30;
    remainingDays = remainingDays % 30;

    printf("Years = %d\nMonths = %d\nDays = %d\n", years, months, remainingDays);

    return 0;
}
