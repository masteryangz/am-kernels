#include "test_strcmp.h"

void test_strcmp_equal() {
  //printf("Test: strcmp equal strings");

  assert(strcmp("abc", "abc") == 0);
  assert(strcmp("", "") == 0);

  //printf(" -> passed.");
}

void test_strcmp_diff_begin() {
  //printf("Test: strcmp difference at beginning");

  assert(strcmp("xbc", "abc") > 0);
  assert(strcmp("abc", "xbc") < 0);

  //printf(" -> passed.");
}

void test_strcmp_diff_middle() {
  //printf("Test: strcmp difference in middle");

  assert(strcmp("aXc", "abc") < 0);
  assert(strcmp("abc", "aXc") > 0);

  //printf(" -> passed.");
}

void test_strcmp_diff_end() {
  //printf("Test: strcmp difference at end");

  assert(strcmp("abx", "abc") > 0);
  assert(strcmp("abc", "abx") < 0);

  //printf(" -> passed.");
}

void test_strcmp_prefix() {
  //printf("Test: strcmp prefix strings");

  assert(strcmp("abc", "abcdef") < 0);
  assert(strcmp("abcdef", "abc") > 0);

  //printf(" -> passed.");
}

void test_strcmp_empty() {
  //printf("Test: strcmp with empty strings");

  assert(strcmp("", "a") < 0);
  assert(strcmp("a", "") > 0);

  //printf(" -> passed.");
}

void test_strcmp_return_sign() {
  //printf("Test: strcmp return sign correctness");

  int r1 = strcmp("abc", "abd");
  int r2 = strcmp("abd", "abc");

  assert(r1 < 0);
  assert(r2 > 0);

  //printf(" -> passed.");
}

void run_strcmp_tests() {
  test_strcmp_equal();
  test_strcmp_diff_begin();
  test_strcmp_diff_middle();
  test_strcmp_diff_end();
  test_strcmp_prefix();
  test_strcmp_empty();
  test_strcmp_return_sign();
}
