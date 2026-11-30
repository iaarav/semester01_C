#include <stdio.h>

long lcm(long a, long b);

int main() {
  int a, b;

  printf("enter first number: ");
  scanf("%d", &a);
  printf("enter second number: ");
  scanf("%d", &b);

  printf("LCM is %ld\n", lcm(a, b));
  return 0;
}

int hcf(int a, int b) {
  if (b == 0)
    return a;

  return hcf(b, a % b);
}

long lcm(long a, long b) { return (a * b) / (hcf(a, b)); 
}
