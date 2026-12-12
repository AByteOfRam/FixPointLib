#ifndef FIX_H
#define FIX_H

#include <stdint.h>
#include <stdbool.h>

//unsigned types
typedef enum {
    SHIFT_LEFT,
    SHIFT_RIGHT,
    BIT_NOT,
    BIT_AND,
    BIT_OR,
    BIT_XOR
} BITWISE;

typedef union uf16{
    uint16_t raw;
    struct {
        uint8_t frac;
        uint8_t whole;
    } parts;
} uf16;

typedef union uf32{
    uint32_t raw;
    struct {
        uint16_t frac;
        uint16_t whole;
    } parts;
} uf32;
//signed types
typedef union sf16{
    int16_t raw;
    struct {
        uint8_t frac;
        int8_t whole;
    } parts;
} sf16;

typedef union sf32{
    int32_t raw;
    struct {
        uint16_t frac;
        int16_t whole;
    } parts;
} sf32;

//Float to fix
/*  For more context:
    static is basicly a variable or function only for one .c, in a header, every one has there own copy of the function.
    inline is a compiler thing where instead of making a jump it instead buts the machine code directly, mostly works with staic i think 
*/

//unsigned
static inline uf16 float_to_uf16(float value) {
    uf16 result;
    result.raw = (uint16_t)(value * 256.0f);
    return result;
}

static inline uf32 float_to_uf32(float value) {
    uf32 result;
    result.raw = (uint32_t)(value * 256.0f);
    return result;
}
//signed
static inline sf16 float_to_sf16(float value) {
    sf16 result;
    result.raw = (int16_t)(value * 256.0f);
    return result;
}

static inline sf32 float_to_sf32(float value) {
    sf32 result;
    result.raw = (int32_t)(value * 65535.0f);
    return result;
}
//Fix to float
//unsigned
static inline float uf16_to_float(uf16 value) {
    float result = (float)value.raw / 256.0f;
    return result;
}

static inline float uf32_to_float(uf32 value) {
    float result = (float)value.raw / 65535.0f;
    return result;
}
//Bitshift
static inline void uf16_bitoperation(uf16 *value, BITWISE option, uint8_t bitvalue, bool UseFrac) {
    if (UseFrac) {
        switch (option) {
            case SHIFT_LEFT: {
                uint8_t result = value->parts.frac;
                result <<= bitvalue;
                value->parts.frac = result;
                break;
            }
            case SHIFT_RIGHT: {
                uint8_t result = value->parts.frac;
                result >>= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_AND: {
                uint8_t result = value->parts.frac;
                result &= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_NOT: {
                uint8_t result = value->parts.frac;
                result = ~ bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_OR: {
                uint8_t result = value->parts.frac;
                result |= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_XOR: {
                uint8_t result = value->parts.frac;
                result ^= bitvalue;
                value->parts.frac = result;
                break;
            }
        }
    }
    else {
        switch (option) {
            case SHIFT_LEFT: {
                uint8_t result = value->parts.frac;
                result <<= bitvalue;
                value->parts.frac = result;
                break;
            }
            case SHIFT_RIGHT: {
                uint8_t result = value->parts.frac;
                result >>= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_AND: {
                uint8_t result = value->parts.frac;
                result &= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_NOT: {
                uint8_t result = value->parts.frac;
                result = ~ bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_OR: {
                uint8_t result = value->parts.frac;
                result |= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_XOR: {
                uint8_t result = value->parts.frac;
                result ^= bitvalue;
                value->parts.frac = result;
                break;
            }
        }
    }
};

static inline void uf32_bitoperation(uf32 *value, BITWISE option, uint16_t bitvalue, bool UseFrac) {
    if (UseFrac) {
        switch (option) {
            case SHIFT_LEFT: {
                uint16_t result = value->parts.frac;
                result <<= bitvalue;
                value->parts.frac = result;
                break;
            }
            case SHIFT_RIGHT: {
                uint16_t result = value->parts.frac;
                result >>= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_AND: {
                uint16_t result = value->parts.frac;
                result &= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_NOT: {
                uint16_t result = value->parts.frac;
                result = ~ bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_OR: {
                uint16_t result = value->parts.frac;
                result |= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_XOR: {
                uint16_t result = value->parts.frac;
                result ^= bitvalue;
                value->parts.frac = result;
                break;
            }
        }
    }
    else {
        switch (option) {
            case SHIFT_LEFT: {
                uint16_t result = value->parts.frac;
                result <<= bitvalue;
                value->parts.frac = result;
                break;
            }
            case SHIFT_RIGHT: {
                uint16_t result = value->parts.frac;
                result >>= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_AND: {
                uint16_t result = value->parts.frac;
                result &= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_NOT: {
                uint16_t result = value->parts.frac;
                result = ~ bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_OR: {
                uint16_t result = value->parts.frac;
                result |= bitvalue;
                value->parts.frac = result;
                break;
            }
            case BIT_XOR: {
                uint16_t result = value->parts.frac;
                result ^= bitvalue;
                value->parts.frac = result;
                break;
            }
        }
    }
};
static inline uf16 uf16_multiplacation(uf16 value, uint16_t value2) {
    uint32_t step = (value.raw * value2) >> 8;
    uf16 result = { .raw = (uint16_t)step};
    return result;
}
static inline uf32 uf32_multiplication(uf32 value, uint32_t value2) {
    uint64_t step = (value.raw * value2) >> 16;
    uf32 result = { .raw = (uint32_t)step};
    return result;
}
static inline sf16 sf16_multiplication(sf16 value, int16_t value2) {
    int32_t temp = (value.raw * value2);
    uint32_t step = (uint32_t)temp >> 8; //idk how it works in detail but it works ;)
    temp = (int32_t)step;
    sf16 result = { .raw = (int16_t)temp}; 
    return result;
}
static inline sf32 sf32_multiplication(sf16 value, int16_t value2) {
    int64_t temp = (value.raw * value2);
    uint64_t step = (uint32_t)temp >> 16; //gotta learn typecast i guess before it breaks my neck
    temp = (int64_t)step;
    sf32 result = { .raw = (int32_t)temp};
    return result;
}
static inline uf16 uf16_division(uf16 value, uint16_t value2) {
    uint32_t step = (value.raw << 8) / value2;
    uf16 result = { .raw = (uint16_t)step};
    return result;
}
static inline uf32 uf32_division(uf32 value, uint32_t value2) {
    uint64_t step = (value.raw << 16) / value2;
    uf32 result = { .raw = (uint32_t)step};
    return result;
}
static inline sf16 sf16_division(sf16 value, int16_t value2) {
    uint32_t step = (uint32_t)value.raw << 8;
    value.raw = (int32_t)step / value2;
    sf16 result = { .raw = (int16_t)value.raw};
    return result;
}
static inline sf32 sf32_division(sf32 value, int16_t value2) {
    uint64_t step = (uint64_t)value.raw << 8;
    value.raw = (int64_t)step / value2;
    sf32 result = { .raw = (int32_t)value.raw};
    return result;
}
#endif