#include "test_memmove.h"

void test_memmove_no_overlap() {
  //printf("Test: memmove with no overlap");

  char src[10] = "abcdefghi";
  char dst[10] = {0};

  memmove(dst, src, 10);  // include '\0'
  assert(strcmp(dst, "abcdefghi") == 0);

  //printf(" -> passed.");
}

void test_memmove_overlap_forward() {
  //printf("Test: memmove with forward overlap (dst < src)");

  char buf[20] = "1234567890";
  // dst = buf[0], src = buf[4], expected: move "567890" to start
  memmove(buf, buf + 4, 7);  // include '\0'
  assert(strcmp(buf, "567890") == 0);

  //printf(" -> passed.");
}

void test_memmove_overlap_backward() {
  //printf("Test: memmove with backward overlap (dst > src)");

  char buf[20] = "abcdefghij";
  // dst = buf[4], src = buf[0], expected: copy "abcd" to buf[4]
  memmove(buf + 4, buf, 4);
  // expected: buf = "abcdabcdij"
  assert(memcmp(buf, "abcdabcdij", 10) == 0);

  //printf(" -> passed.");
}

void test_memmove_same_ptr() {
  //printf("Test: memmove with same src and dst");

  char buf[10] = "123456";
  void *p = memmove(buf, buf, 6);
  assert(p == buf);
  assert(strcmp(buf, "123456") == 0);

  //printf(" -> passed.");
}

void test_memmove_zero_len() {
  //printf("Test: memmove with zero length");

  char buf[10] = "abcdef";
  void *p = memmove(buf, buf + 2, 0);
  assert(p == buf);
  assert(strcmp(buf, "abcdef") == 0);

  //printf(" -> passed.");
}

// Unified test runner
void run_memmove_tests() {
  test_memmove_no_overlap();
  test_memmove_overlap_forward();
  test_memmove_overlap_backward();
  test_memmove_same_ptr();
  test_memmove_zero_len();
}

