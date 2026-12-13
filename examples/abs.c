#include "../FixPoint.h"

int main(void) {
    sf16 value;
    value.parts.whole = -3;
    value = sf16_abs(value);
}