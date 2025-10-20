#include "test_strncpy.h"

void test_strncpy_less_than_n() {
  //printf("Test: strncpy when strlen(src) < n");

  char src[] = "abc";
  char dst[10];
  memset(dst, '#', sizeof(dst));

  strncpy(dst, src, 6);
  assert(dst[0] == 'a' && dst[1] == 'b' && dst[2] == 'c');
  assert(dst[3] == '\0');
  assert(dst[4] == '\0');
  assert(dst[5] == '\0');

  //printf(" -> passed.");
}

void test_strncpy_equal_n() {
  //printf("Test: strncpy when strlen(src) == n");

  char src[] = "hello";
  char dst[10];
  memset(dst, '#', sizeof(dst));

  strncpy(dst, src, 5);
  assert(memcmp(dst, "hello", 5) == 0);
  assert(dst[5] == '#');  // not null-terminated if n == strlen

  //printf(" -> passed.");
}

void test_strncpy_greater_than_n() {
  //printf("Test: strncpy when strlen(src) > n");

  char src[] = "long string";
  char dst[20];
  memset(dst, '#', sizeof(dst));

  strncpy(dst, src, 4);  // partial copy
  assert(dst[0] == 'l' && dst[1] == 'o' && dst[2] == 'n' && dst[3] == 'g');
  assert(dst[4] == '#');  // no null terminator unless src shorter than n

  //printf(" -> passed.");
}

void test_strncpy_no_null_termination() {
  //printf("Test: strncpy without null termination");

  char src[] = "abcde";
  char dst[5];
  strncpy(dst, src, 5);

  // src == n → not null-terminated → strcmp unsafe
  assert(memcmp(dst, "abcde", 5) == 0);

  //printf(" -> passed.");
}

void test_strncpy_return_value() {
  //printf("Test: strncpy return value");

  char src[] = "xyz";
  char dst[10];
  char *ret = strncpy(dst, src, 3);

  assert(ret == dst);

  //printf(" -> passed.");
}

void run_strncpy_tests() {
  test_strncpy_less_than_n();
  test_strncpy_equal_n();
  test_strncpy_greater_than_n();
  test_strncpy_no_null_termination();
  test_strncpy_return_value();
}

