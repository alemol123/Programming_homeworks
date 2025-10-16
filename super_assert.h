# pragma once
# include <stdio.h>
# include <stdlib.h>

#define SUPER_ASSERT_TRACE 0
#define SUPER_ASSERT_PERMISSIVE 0
#define SUPER_ASSERT_VERBOSE 0

void super_assert(int condition, const char* message) {
#if SUPER_ASSERT_TRACE
    if (condition)
        printf("OK: %s\n", message);
#endif

    if (!condition) {
#if SUPER_ASSERT_VERBOSE
        printf("FAIL: %s (file: %s, line: %d)\n", message, __FILE__, __LINE__);
#else
        printf("FAIL: %s\n", message);
#endif

#if SUPER_ASSERT_PERMISSIVE
        printf("Continuing program...\n");
#else
        exit(1);
#endif
    }
}