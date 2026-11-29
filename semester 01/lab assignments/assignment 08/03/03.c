#include <stdio.h>

int main() {
    char str1[100];
    char str2[100];

    printf("Enter the first string: ");
    scanf(" %[^\n]s", str1);
    
    printf("Enter the second string: ");
    scanf(" %[^\n]s", str2);

    int i = 0, j;

    char newstr[200];
    
    j=0;
    while (str1[j]!='\0') {
        newstr[i] = str1[j];
        j++;
        i++;
    }

    j=0;
    while (str2[j]!='\0') {
        newstr[i] = str2[j];
        j++;
        i++;
    }

    printf("\nThe concatenated string is: %s\n", newstr);
    
    return 0;
}