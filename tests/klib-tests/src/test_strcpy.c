#include "test_strcpy.h"

void test_strcpy_basic() {
  //printf("Test: strcpy basic case");

  char src[] = "hello";
  char dst[10];

  strcpy(dst, src);
  assert(strcmp(dst, "hello") == 0);

  //printf(" -> passed.");
}

void test_strcpy_empty() {
  //printf("Test: strcpy with empty string");

  char src[] = "";
  char dst[10] = "nonempty";

  strcpy(dst, src);
  assert(strcmp(dst, "") == 0);

  //printf(" -> passed.");
}

void test_strcpy_long_string() {
  //printf("Test: strcpy long string");

  char src[1024];
  char dst[1024];
  for (int i = 0; i < 1023; i++) src[i] = 'A';
  src[1023] = '\0';

  strcpy(dst, src);
  assert(strcmp(dst, src) == 0);

  //printf(" -> passed.");
}

void test_strcpy_return_value() {
  //printf("Test: strcpy return value");

  char src[] = "abc";
  char dst[10];

  char *ret = strcpy(dst, src);
  assert(ret == dst);

  //printf(" -> passed.");
}

void test_strcpy_null_termination() {
  //printf("Test: strcpy null termination");

  char src[] = "abcd";
  char dst[10];
  for (int i = 0; i < 10; i++) dst[i] = '#';

  strcpy(dst, src);

  // Ensure null-terminated and no extra overwrite
  assert(dst[4] == '\0');
  assert(dst[5] == '#');

  //printf(" -> passed.");
}

void run_strcpy_tests() {
  test_strcpy_basic();
  test_strcpy_empty();
  test_strcpy_long_string();
  test_strcpy_return_value();
  test_strcpy_null_termination();
}

