#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "UNIVERSITY";

    int len = strlen(str);             // String stores the last value as ASCII 0

    for (int i = 1; i<len; i+=2) {
        for (int j = 0; j<=i; j++) {
        printf("%c", str[j]);
        }
        printf("\n");
    }
    for (int i = (len-1)-2; i>0; i-=2) {
        for (int j = 0; j<=i; j++) {
        printf("%c", str[j]);
        }
        printf("\n");
    }


    return 0;
}
