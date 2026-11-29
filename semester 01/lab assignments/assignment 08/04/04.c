#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];
    char str2[100];

    printf("Enter the first string: ");
    scanf(" %[^\n]s", str1);
    
    printf("Enter the second string: ");
    scanf(" %[^\n]s", str2);

    int compared = strcmp(str1, str2);

    printf("\nupon comparing the two strings, the output is: %d\n", compared);
    return 0;
}