#include <stdio.h>

int main() {
    char str[100];
    printf("Enter any text (alphabets will stop the input): ");
    scanf("%[^A-Za-z]", str); 
    printf("Non-alphabetic characters entered: %s\n", str);
    return 0;
}

