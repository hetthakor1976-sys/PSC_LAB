//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

long long power(int x, int y) {
    if (y == 0)
        return 1;

    return x * power(x, y - 1);
}

int main() {
    int x, y;

    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &y);

    if (y < 0) {
        printf("Enter a non-negative exponent\n");
    } else {
        printf("Result = %lld\n", power(x, y));
    }

    return 0;
}
