#include <stdio.h>

int sumDigits(int n);

int main(void) {
  int n;

  printf("enter a number: ");
  scanf("%d", &n);

  printf("the sum of its digits is: %d\n", sumDigits(n));
  return 0;
}

int sumDigits(int n) {
  int sum = 0;

  while (n != 0) {
    sum += n % 10;
    n /= 10;
  }

  if (sum < 0)
    sum = -sum;
  return sum;
}
