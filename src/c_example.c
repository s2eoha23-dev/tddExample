#include "c_example.h"
#include <stdio.h>

int c_add(int a, int b) {
  return a + b;
}

const char* fizzbuzz(int n) {
  if (n % 15 == 0) {
    return "FizzBuzz";
  }
  if (n % 3 == 0) {
    return "Fizz";
  }
  if (n % 5 == 0) {
    return "Buzz";
  }

  static char buffer[16];
  snprintf(buffer, sizeof(buffer), "%d", n);
  return buffer;
}
