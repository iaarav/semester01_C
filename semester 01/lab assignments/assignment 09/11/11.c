#include <stdio.h>

void showCounts(void);

int main(void) {
  extern int total;

  for (int i = 1; i <= 3; i++) {
    printf("call %d\n", i);
    showCounts();
    printf("\n");
  }

  printf("total after all three calls: %d\n", total);
  return 0;
}

void showCounts(void) {
  // Both locals live for this call. Without an initializer their values are indeterminate.
  auto int a = 0;      // usually on the stack
  register int r = 0;  // requests a CPU register, the compiler decides

  // These two have storage for the whole program and start at 0 by default.
  static int s;      // only visible in this block, keeps its value between calls
  extern int total;  // refers to the file-level variable defined below

  printf("before: auto = %d, register = %d, static = %d, extern = %d\n", a, r, s, total);
  a++;
  r++;
  s++;
  total++;
  printf("after:  auto = %d, register = %d, static = %d, extern = %d\n", a, r, s, total);
}

int total;  // definition with external linkage, stored in static storage like s
