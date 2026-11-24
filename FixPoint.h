#ifndef FIX_H
#define FIX_H

#include <stdint.h>
//unsigned types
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
//unsigned
static inline uf16 float_to_uf16(float value) {
    uf16 result;
    result.raw = value * 256;
    return result;
}

static inline uf32 float_to_uf16(float value) {
    uf32 result;
    result.raw = value * 256;
    return result;
}
//signed
static inline sf16 float_to_sf16(float value) {
    sf16 result;
    result.raw = value * 256;
    return result;
}

static inline sf32 float_to_sf16(float value) {
    sf32 result;
    result.raw = value * 256;
    return result;
}
//Fix to float
//unsigned
static inline float uf16_to_float(uf16 value) {
    float result = (float)value.raw / 256.0f;
    return result;
}

static inline float uf32_to_float(uf32 value) {
    float result = (float)value.raw / 256.0f;
    return result;
}
#endif