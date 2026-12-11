#include "../FixPoint.h"
#include <stdio.h>
int main(void) {
    //NOT
    uf16 value = {0};
    value.parts.frac = 255;
    uf16_bitoperation(&value, BIT_NOT, 0xFF, true);
    printf("%d\n", value.raw);
    uf32 value2 = {0};
    value2.parts.frac = 65535;
    uf32_bitoperation(&value2, BIT_NOT, 0xFFFF, true);
    printf("%d\n", value2.raw);
    //uf32 wont be showcased as there praticly the same...
    //XOR
    value.parts.frac++;
    uf16_bitoperation(&value, BIT_XOR, 0xFF, true);
    printf("%d\n", value.raw);
    //AND
    value.parts.frac = 128;
    uf16_bitoperation(&value, BIT_AND, 0xFF, true);
    printf("%d\n", value.raw);
    //OR
    value.parts.frac = 128;
    uf16_bitoperation(&value, BIT_OR, 0xFF, true);
    printf("%d\n", value.raw);
    //Bitshift
    value.parts.frac = 1;
    uf16_bitoperation(&value, SHIFT_LEFT, 1, true);
    printf("%d\n", value.raw);
    return 0;
}