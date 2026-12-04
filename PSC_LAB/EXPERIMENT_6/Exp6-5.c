//MADE BY: HET THAKOR
//ROLL NO:147
//DIVISION:F
//BATCH:F3
//COLLEGE:DHARMESHSINH DESAI UNIVEERSITY
#include <stdio.h>

int main() {
    char str[100];
    int length = 0, i;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[length] != '\0')
        length++;

    printf("Reversed string: ");
    for (i = length - 1; i >= 0; i--)
        printf("%c", str[i]);

    printf("\n");
    return 0;
}
