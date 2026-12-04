//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

int main() {
    int i, j, k;

    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\n");

    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }

    printf("\n");

    for (i = 1; i <= 5; i++) {
        for(k = 5-i ; k > 0 ; k--){
            printf(" ");
        }
        for (j = 1; j <= i; j++)
            printf("%d", i);
        printf("\n");
    }

    printf("\n");

    for (i = 1; i <= 5; i++) {
        for(k = 5-i ; k > 0 ; k--){
            printf(" ");
        }
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    return 0;
}
