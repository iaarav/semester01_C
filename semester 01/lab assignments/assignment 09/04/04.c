#include <stdio.h>

int isPrime(long n);

int main(void) {
  int n, count = 0;

  printf("how many prime numbers do you want? ");
  scanf("%d", &n);
  
  if (n <= 0) {
    printf("please enter a positive number of terms\n");
    return 0;
  }

  printf("first %d prime numbers:", n);
  for (long num = 2; count < n; num++) {
    if (isPrime(num)) {
      printf(" %ld", num);
      count++;
    }
  }
  printf("\n");

  return 0;
}

int isPrime(long n) {
  if (n < 2)
    return 0;

  for (long i = 2; i <= n / i; i++) {
    if (n % i == 0)
      return 0;
  }
  return 1;
}
