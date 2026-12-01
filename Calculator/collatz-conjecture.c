#include "collatz-conjecture.h"
// #include <stdio.h>

int next_collatz_number(int n) {
  if (n % 2 == 0) {
    return n / 2;
  } else {
    return 3 * n + 1;
  }
}

int count_collatz_steps(int n) {
  if ()
    ;
  return 0;
}

int maximum(int *nums, int len) {
  UNUSED(nums);
  UNUSED(len);
  return 0;
}

int sum_positive(int *nums, int len) {
  UNUSED(nums);
  UNUSED(len);
  return 0;
}

int count_negative(int *nums, int size) {
  UNUSED(nums);
  UNUSED(size);
  return 0;
}
