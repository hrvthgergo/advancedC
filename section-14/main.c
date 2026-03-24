#include <stdio.h>

// (x)++ -> x++, always use parentheses around arguments in macros
#define PI 3.14

// the value of x should be substituted with the value of the argument
// using () around PI, x and x ensures proper order of evaluation, e.g. in case if x has more than one value:
// CIRCLE_AREA(3 + 4) -> (PI) * (3 + 4) * (3 + 4) -> (PI) * (7) * (7)
#define CIRCLE_AREA(x) ((PI) * (x) * (x))    

// using backslash to define macro on multiple lines
#define PRNT(a, b) \
  printf("value 1 = %d\n", a); \
  printf("value 2 = %d\n", b);


// variadic macros
#define WARNING(...) fprintf(stderr, __VA_ARGS__)

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main() {

    int x = 2, y = 3;
    int area = CIRCLE_AREA(4);

    PRNT(x, y);
    printf("area is %d\n", area);

    WARNING("this is a %s warning\n", "big");

    return 0;
}
