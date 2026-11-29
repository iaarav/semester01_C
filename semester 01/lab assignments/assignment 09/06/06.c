#include <stdio.h>

long lcm(long a, long b);

int main(void) {
  int a, b;

  printf("enter first number: ");
  scanf("%d", &a);
  printf("enter second number: ");
  scanf("%d", &b);

  printf("LCM is %ld\n", lcm(a, b));
  return 0;
}

long lcm(long a, long b) {
  if (a == 0 || b == 0)
    return 0;

  if (a < 0)
    a = -a;
  if (b < 0)
    b = -b;

  long i = 1;
  while ((a * i) % b != 0)
    i++;

  return a * i;
}
