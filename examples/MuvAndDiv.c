#include "../FixPoint.h"
#include <stdio.h>
int main(void) {
    uf16 value;
    value.parts.frac = 2;
    value = uf16_multiplacation(value, 512); //should equal 4
    printf("%d\n", value.raw);
    sf16 value2;
    value2.raw = -2;
    value2 = sf16_multiplication(value2, -256); //should equal 2
    printf("%d\n", value2.raw);
    value.raw = 4;
    value = uf16_division(value, 512);
    printf("%d\n", value.raw);
    value2.raw = 4;
    value2 = sf16_division(value2, -256);
    printf("%d\n", value2.raw);
    return 0;
}