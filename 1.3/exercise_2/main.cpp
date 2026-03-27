#include <stdio.h>

// this exercise calculates the area of a right angle triangle.
int main() {
  double height, base;

  printf("input base of your triangle: ");
  scanf("%lf", &height);
  printf("input height of your triangle: ");
  scanf("%lf", &base);

  double coefficient = (double)1 / 2;

  printf("area of right angle triangle: ");
  printf("%f\n", (coefficient * base) * height);

  return 0;
}
