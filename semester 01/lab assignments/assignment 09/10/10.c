#include <limits.h>
#include <stdio.h>

void convert(int n, int base);

int main(void) {
  int n;

  printf("enter a decimal number: ");
  scanf("%d", &n);

  printf("\nbinary: ");
  convert(n, 2);
  printf("octal: ");
  convert(n, 8);
  printf("hexadecimal: ");
  convert(n, 16);

  return 0;
}

void convert(int n, int base) {
  char digits[] = "0123456789ABCDEF";
  char arr[sizeof(int) * CHAR_BIT];
  int i = 0;

  if (n < 0)
    printf("-");

  do {
    int remainder = n % base;
    if (remainder < 0)
      remainder = -remainder;
    arr[i] = digits[remainder];
    i++;
    n /= base;
  } while (n != 0);

  // the first remainder is the last digit
  for (int j = i - 1; j >= 0; j--)
    printf("%c", arr[j]);
  printf("\n");
}
