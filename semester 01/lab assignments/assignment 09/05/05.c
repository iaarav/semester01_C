#include <stdio.h>

long hcf(long a, long b);

int main(void) {
  int a, b;

  printf("enter first number: ");
  scanf("%d", &a);
  printf("enter second number: ");
  scanf("%d", &b);

  if (a == 0 && b == 0)
    printf("HCF is not defined for 0 and 0\n");
  else
    printf("HCF is %ld\n", hcf(a, b));

  return 0;
}

long hcf(long a, long b) {
  if (a < 0)
    a = -a;
  if (b < 0)
    b = -b;

  while (b != 0) {
    long remainder = a % b;
    a = b;
    b = remainder;
  }
  return a;
}
