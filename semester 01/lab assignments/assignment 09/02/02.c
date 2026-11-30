#include <stdio.h>

long factorial(int n);

int main() {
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

    if (n==0) return 1;

  return n*factorial(n-1);
}
