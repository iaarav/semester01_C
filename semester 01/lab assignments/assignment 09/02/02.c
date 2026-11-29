#include <stdio.h>

long factorial(int n);

int main(void) {
  int n;

  printf("enter a non-negative number: ");
  scanf("%d", &n);

  if (n < 0)
    printf("factorial is not defined for negative numbers\n");
  else if (n > 20)
    printf("number is too large to calculate factorial\n");
  else
    printf("factorial of %d is %ld\n", n, factorial(n));

  return 0;
}

long factorial(int n) {
  long result = 1;

  for (int i = 1; i <= n; i++)
    result *= i;

  return result;
}
