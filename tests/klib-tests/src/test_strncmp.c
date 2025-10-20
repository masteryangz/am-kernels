#include "test_strncmp.h"

void test_strncmp_equal() {
  //printf("Test: strncmp equal strings");

  assert(strncmp("abc", "abc", 3) == 0);
  assert(strncmp("abc", "abc", 2) == 0);
  assert(strncmp("abc", "abc", 0) == 0);  // n == 0 must return 0

  //printf(" -> passed.");
}

void test_strncmp_diff_beginning() {
  //printf("Test: strncmp difference at beginning");

  assert(strncmp("xbc", "abc", 3) > 0);
  assert(strncmp("abc", "xbc", 3) < 0);

  //printf(" -> passed.");
}

void test_strncmp_diff_middle() {
  //printf("Test: strncmp difference in middle");

  assert(strncmp("aXc", "abc", 3) < 0);
  assert(strncmp("abc", "aXc", 3) > 0);

  //printf(" -> passed.");
}

void test_strncmp_diff_end() {
  //printf("Test: strncmp difference at end");

  assert(strncmp("abc", "abd", 3) < 0);
  assert(strncmp("abd", "abc", 3) > 0);
  assert(strncmp("abc", "abd", 2) == 0);  // first 2 same

  //printf(" -> passed.");
}

void test_strncmp_prefix() {
  //printf("Test: strncmp prefix strings");

  assert(strncmp("abc", "abcdef", 3) == 0);   // compare only first 3
  assert(strncmp("abc", "abcdef", 6) < 0);    // shorter string ends

  //printf(" -> passed.");
}

void test_strncmp_empty() {
  //printf("Test: strncmp with empty strings");

  assert(strncmp("", "", 5) == 0);
  assert(strncmp("", "a", 1) < 0);
  assert(strncmp("a", "", 1) > 0);

  //printf(" -> passed.");
}

void test_strncmp_return_sign() {
  //printf("Test: strncmp return value sign");

  int r1 = strncmp("aaa", "aab", 3);
  int r2 = strncmp("aab", "aaa", 3);

  assert(r1 < 0);
  assert(r2 > 0);

  //printf(" -> passed.");
}

void run_strncmp_tests() {
  test_strncmp_equal();
  test_strncmp_diff_beginning();
  test_strncmp_diff_middle();
  test_strncmp_diff_end();
  test_strncmp_prefix();
  test_strncmp_empty();
  test_strncmp_return_sign();
}
