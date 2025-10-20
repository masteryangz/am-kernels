#include "test_memset.h"

void test_memset_basic() {
  //printf("Test: memset basic fill");

  char buf[10];
  memset(buf, 'A', sizeof(buf));
  for (int i = 0; i < 10; i++) {
    assert(buf[i] == 'A');
  }

  //printf(" -> passed.");
}

void test_memset_zero() {
  //printf("Test: memset fill with zero");

  char buf[10];
  memset(buf, 0, sizeof(buf));
  for (int i = 0; i < 10; i++) {
    assert(buf[i] == 0);
  }

  //printf(" -> passed.");
}

void test_memset_partial() {
  //printf("Test: memset partial fill");

  char buf[10];
  memset(buf, 'X', 10);

  memset(buf + 3, 'Y', 4);  // only [3~6] changed
  for (int i = 0; i < 3; i++) assert(buf[i] == 'X');
  for (int i = 3; i < 7; i++) assert(buf[i] == 'Y');
  for (int i = 7; i < 10; i++) assert(buf[i] == 'X');

  //printf(" -> passed.");
}

void test_memset_return_value() {
  //printf("Test: memset return value");

  char buf[10];
  void *ret = memset(buf, 1, 10);
  assert(ret == buf);

  //printf(" -> passed.");
}

void test_memset_large_block() {
  //printf("Test: memset large block");

  char buf[1024];
  memset(buf, 0xAA, 1024);
  for (int i = 0; i < 1024; i++) {
    assert((unsigned char)buf[i] == 0xAA);
  }

  //printf(" -> passed.");
}

void run_memset_tests() {
  test_memset_basic();
  test_memset_zero();
  test_memset_partial();
  test_memset_return_value();
  test_memset_large_block();
}


