#include "../FixPoint.h"
#include <stdio.h>

int main(void) {
    sf16 Test;
    Test = float_to_sf16(0.5f);
    printf("%i\n", Test.raw);
    float Test2;
    Test2 = sf16_to_float(Test);
    printf("%f\n", Test2);
}
