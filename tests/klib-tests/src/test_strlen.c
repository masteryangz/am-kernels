#include "test_strlen.h"

void test_strlen_empty() {
  //printf("Test: strlen of empty string");

  assert(strlen("") == 0);

  //printf(" -> passed.");
}

void test_strlen_basic() {
  //printf("Test: strlen of normal strings");

  assert(strlen("a") == 1);
  assert(strlen("abc") == 3);
  assert(strlen("hello world") == 11);

  //printf(" -> passed.");
}

void test_strlen_with_nulls_inside() {
  //printf("Test: strlen with embedded null bytes");

  char s[] = {'a', 'b', '\0', 'c', '\0'};
  assert(strlen(s) == 2);  // stops at first \0

  //printf(" -> passed.");
}

void test_strlen_long() {
  //printf("Test: strlen of long string");

  char str[1025];
  for (int i = 0; i < 1024; i++) str[i] = 'A';
  str[1024] = '\0';

  assert(strlen(str) == 1024);

  //printf(" -> passed.");
}

void test_strlen_utf8() {
  //printf("Test: strlen with UTF-8 multibyte characters");

  // UTF-8: "你好" takes 6 bytes, but strlen returns bytes not characters
  assert(strlen("你好") == 6);

  //printf(" -> passed.");
}

void run_strlen_tests() {
  test_strlen_empty();
  test_strlen_basic();
  test_strlen_with_nulls_inside();
  test_strlen_long();
  test_strlen_utf8();
}
