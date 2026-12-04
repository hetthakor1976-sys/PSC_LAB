//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

int main() {
    int number, i, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number < 2) {
        isPrime = 0;
    } else {
        for (i = 2; i <= number / i; i++) {
            if (number % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("The number is prime\n");
    else
        printf("The number is not prime\n");

    return 0;
}
