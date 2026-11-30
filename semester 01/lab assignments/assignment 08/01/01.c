#include <stdio.h>
#include <string.h>

int main() {
  char str1[100];

  printf("Enter the original string: ");
  scanf("%[^\n]s", str1);                   // to get string with blanks --> %[^\n]s

  char str2[100];

  int i;

  for (i = 0; i<100; i++) {
    str2[i] = str1[i];
  }

  printf("The copied string without using string functions is: %s\n\n", str2);

  strcpy(str1, str2);
  printf("The copied string using string functions is: %s\n\n", str2);

  return 0;
}
