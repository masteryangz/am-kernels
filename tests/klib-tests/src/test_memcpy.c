#include "test_memcpy.h"

void test_memcpy_basic() {
  //printf("Test: memcpy basic case");

  char src[] = "hello";
  char dst[6] = {0};

  memcpy(dst, src, 6);  // including '\0'
  assert(strcmp(dst, "hello") == 0);

  //printf(" -> passed.");
}

void test_memcpy_zero_len() {
  //printf("Test: memcpy with length 0");

  char src[] = "abc";
  char dst[] = "xyz";

  memcpy(dst, src, 0);
  assert(strcmp(dst, "xyz") == 0);  // should be unchanged

  //printf(" -> passed.");
}

void test_memcpy_binary_data() {
  //printf("Test: memcpy with binary data");

  unsigned char src[] = {0x00, 0xFF, 0xAB, 0xCD};
  unsigned char dst[4] = {0};

  memcpy(dst, src, 4);
  for (int i = 0; i < 4; i++) {
    assert(dst[i] == src[i]);
  }

  //printf(" -> passed.");
}

void test_memcpy_large_block() {
  //printf("Test: memcpy with large block");

  char src[1024];
  char dst[1024];

  for (int i = 0; i < 1024; i++) src[i] = i % 256;

  memcpy(dst, src, 1024);
  for (int i = 0; i < 1024; i++) {
    assert(dst[i] == src[i]);
  }

  //printf(" -> passed.");
}

void test_memcpy_return_value() {
  //printf("Test: memcpy return value");

  char src[] = "hello";
  char dst[6];

  void *ret = memcpy(dst, src, 6);
  assert(ret == dst);

  //printf(" -> passed.");
}

void run_memcpy_tests() {
  test_memcpy_basic();
  test_memcpy_zero_len();
  test_memcpy_binary_data();
  test_memcpy_large_block();
  test_memcpy_return_value();
}


