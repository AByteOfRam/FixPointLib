#include "../FixPoint.h"
#include <stdio.h>

int main(void) {
    uf16 Test;
    Test = float_to_uf16(0.5f);
    printf("%d\n", Test.raw);
    float Test2;
    Test2 = uf16_to_float(Test);
    printf("%f\n", Test2);
    return 0;
}
