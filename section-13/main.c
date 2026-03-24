#include <stdio.h>

// defines JUST_CHECKING macro
#define JUST_CHECKING
#define LIMIT 4
#define OTHERDEF 2
#pragma message "preprocessor directives are processed"

int main() {
    int i = 0;
    int totl = 0;

    for (i = 1; i <= LIMIT; i++) {
        total += 2*i*i + 1;

        // this code will only be compiled if JUST_CHECKING is defined
        #ifdef JUST_CHECKING
          printf("i=%d, running total = %d\n", i, total);
        #endif

        #if LIMIT == 5 && OTHERDEF == 2
          printf("Limit is 5 and otherdef is 2\n");
          #pragma GCC error "This should never happen"
          #pragma GCC warning "This is a warning"
        #endif
    }

    printf("Grand total = %d\n", total);

    return 0;
}