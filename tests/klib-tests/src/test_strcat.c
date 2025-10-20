#include "test_strcat.h"

void test_strcat_basic() {
  //printf("Test: strcat basic case");

  char buf[20] = "Hello, ";
  strcat(buf, "world");
  assert(strcmp(buf, "Hello, world") == 0);

  //printf(" -> passed.");
}

void test_strcat_empty_src() {
  //printf("Test: strcat with empty source");

  char buf[20] = "abc";
  strcat(buf, "");
  assert(strcmp(buf, "abc") == 0);

  //printf(" -> passed.");
}

void test_strcat_empty_dst() {
  //printf("Test: strcat with empty destination");

  char buf[20] = "";
  strcat(buf, "xyz");
  assert(strcmp(buf, "xyz") == 0);

  //printf(" -> passed.");
}

void test_strcat_multiple() {
  //printf("Test: strcat multiple concatenations");

  char buf[50] = "";
  strcat(buf, "foo");
  strcat(buf, "-");
  strcat(buf, "bar");

  assert(strcmp(buf, "foo-bar") == 0);

  //printf(" -> passed.");
}

void test_strcat_return_value() {
  //printf("Test: strcat return value");

  char buf[20] = "Hi, ";
  char *ret = strcat(buf, "there!");
  assert(ret == buf);
  assert(strcmp(buf, "Hi, there!") == 0);

  //printf(" -> passed.");
}

void run_strcat_tests() {
  test_strcat_basic();
  test_strcat_empty_src();
  test_strcat_empty_dst();
  test_strcat_multiple();
  test_strcat_return_value();
}
