#include <stdio.h>

int fib(int n);

int main() {
  int n;

  printf("how many terms of the Fibonacci series do you want? ");
  scanf("%d", &n);

  if (n <= 0)
    printf("please enter a positive number of terms\n");
  else if (n > 47)
    printf("only the first 47 terms fit in an int\n");
  else {
    printf("Fibonacci series:");
    for (int i = 0; i < n; i++)
      printf(" %d", fib(i));
    printf("\n");
  }

  return 0;
}

int fib(int n) {
  if (n == 0 || n == 1) return n;

  return fib(n - 1) + fib(n - 2);
}
