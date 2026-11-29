#include <stdio.h>
#include <string.h>

int main() {
  char str1[100];

  printf("Enter the string: ");
  scanf(" %[^\n]s", str1);
  int len = strlen(str1);

  int counter = 0;

  for (int i = 0; i < len; i++) {
    if (str1[i] == 'A' || str1[i] == 'E' || str1[i] == 'I' || str1[i] == 'O' ||
        str1[i] == 'U' || str1[i] == 'a' || str1[i] == 'e' || str1[i] == 'i' ||
        str1[i] == 'o' || str1[i] == 'u') {
      counter++;
    }
  }

  printf("The original string is: %s\n", str1);
  printf("\nThe number of vowels in the string is: %d\n\n", counter);
  return 0;
}
