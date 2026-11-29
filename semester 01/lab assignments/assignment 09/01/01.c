#include <stdio.h>

void swapWithTemp(int *a, int *b);
void swapWithoutTemp(int *a, int *b);

int main(void) {
  int a, b;

  printf("enter first number: ");
  scanf("%d", &a);
  printf("enter second number: ");
  scanf("%d", &b);

  int c = a, d = b;  // start both swaps with the same numbers

  swapWithTemp(&a, &b);
  printf("\nwith a temp variable: a = %d, b = %d\n", a, b);

  swapWithoutTemp(&c, &d);
  printf("without a temp variable: a = %d, b = %d\n", c, d);

  return 0;
}

void swapWithTemp(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void swapWithoutTemp(int *a, int *b) {
  *a = *a ^ *b;
  *b = *a ^ *b;  // (a ^ b) ^ b gives back the original a
  *a = *a ^ *b;
}
