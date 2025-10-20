#include "test_memcmp.h"

void test_memcmp_equal() {
  //printf("Test: memcmp equal arrays");

  char a[] = {1, 2, 3, 4, 5};
  char b[] = {1, 2, 3, 4, 5};

  assert(memcmp(a, b, 5) == 0);

  //printf(" -> passed.");
}

void test_memcmp_diff_beginning() {
  //printf("Test: memcmp difference at beginning");

  char a[] = {9, 2, 3};
  char b[] = {1, 2, 3};

  assert(memcmp(a, b, 3) > 0);  // 9 > 1

  //printf(" -> passed.");
}

void test_memcmp_diff_middle() {
  //printf("Test: memcmp difference in middle");

  char a[] = {1, 9, 3};
  char b[] = {1, 2, 3};

  assert(memcmp(a, b, 3) > 0);  // 9 > 2

  //printf(" -> passed.");
}

void test_memcmp_diff_end() {
  //printf("Test: memcmp difference at end");

  char a[] = {1, 2, 3};
  char b[] = {1, 2, 4};

  assert(memcmp(a, b, 3) < 0);  // 3 < 4

  //printf(" -> passed.");
}

void test_memcmp_zero_len() {
  //printf("Test: memcmp with n = 0");

  char a[] = "abc";
  char b[] = "xyz";

  assert(memcmp(a, b, 0) == 0);  // always equal if n == 0

  //printf(" -> passed.");
}

void test_memcmp_signedness() {
  //printf("Test: memcmp signed/unsigned char behavior");

  unsigned char a[] = {0x00, 0x7F, 0xFF};
  unsigned char b[] = {0x00, 0x7F, 0x00};

  assert(memcmp(a, b, 3) > 0);  // 0xFF > 0x00

  //printf(" -> passed.");
}

void run_memcmp_tests() {
  test_memcmp_equal();
  test_memcmp_diff_beginning();
  test_memcmp_diff_middle();
  test_memcmp_diff_end();
  test_memcmp_zero_len();
  test_memcmp_signedness();
}

