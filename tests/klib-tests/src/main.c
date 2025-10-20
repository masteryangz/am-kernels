//#include <klib.h>
#include "test_memcmp.h"
#include "test_memcpy.h"
#include "test_memmove.h"
#include "test_memset.h"
#include "test_strcat.h"
#include "test_strcmp.h"
#include "test_strcpy.h"
#include "test_strncpy.h"
#include "test_strncmp.h"
#include "test_strlen.h"

int main() {
    run_memcmp_tests();
    run_memcpy_tests();
    run_memmove_tests();
    run_memset_tests();
    run_strcat_tests();
    run_strcmp_tests();
    run_strcpy_tests();
    run_strncpy_tests();
    run_strncmp_tests();
    run_strlen_tests();
    return 0;
}