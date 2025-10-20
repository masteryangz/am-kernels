#include <stdio.h>
#include <string.h>
#include <klib.h>

void test_memmove_no_overlap();
void test_memmove_overlap_forward();
void test_memmove_overlap_backward();
void test_memmove_same_ptr();
void test_memmove_zero_len();
void run_memmove_tests();