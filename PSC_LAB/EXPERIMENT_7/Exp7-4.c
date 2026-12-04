//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

int main() {
    double first, second;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &first, &second);

    printf("Addition = %.2lf\n", add(first, second));
    printf("Subtraction = %.2lf\n", subtract(first, second));
    printf("Multiplication = %.2lf\n", multiply(first, second));

    if (second != 0)
        printf("Division = %.2lf\n", divide(first, second));
    else
        printf("Cannot divide by zero\n");

    return 0;
}
