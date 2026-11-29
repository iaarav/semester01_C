#include <stdio.h>

long ways(int n);

int main(void) {
  int n;

  printf("Factorial, Fibonacci and counting ways down stairs can all use recursion.\n");
  printf("My pick is the stairs problem because each move gives two choices.\n\n");

  printf("enter the number of stairs: ");
  scanf("%d", &n);

  if (n < 0)
    printf("please enter a non-negative number of stairs\n");
  else if (n > 91)
    printf("number of ways is too large for a long\n");
  else
    printf("number of ways: %ld\n", ways(n));

  return 0;
}

long ways(int n) {
  if (n == 0 || n == 1)
    return 1;

  return ways(n - 1) + ways(n - 2);
}
