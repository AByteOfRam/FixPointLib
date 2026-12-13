# FixPointLib
A **FixedPoint** Libary if the ***CPU*** doesnt have an [**FPU**](https://en.wikipedia.org/wiki/Floating-point_unit).

made and for use in [***C99***](https://en.wikipedia.org/wiki/C_(programming_language)) (Newer C versions should work to, **C++** wont work)

## How to use
Just put the FixPoint.h to your project and use `#include "/Path/FixPoint.h"`.

To create a fixedpoint "Variable" use: **uf16/uf32** for unsigned or **sf16/sf32** for signed.

Lets say you have `uf16 Value;`, you now have value.raw which is the raw number, usefull for spefic situations but you will mostly use ***parts***, it has ***frac*** and ***whole***.

There are conversion functions you can use: `uf16_to_float`, `uf32_to_float`, `float_to_uf16` and `float_to_uf32` 

(you also have the **sf** variants). Depending on compiler and usage, these function can be slow on weak hardware.

You also have `uf16_multiplication();` which allows to multiply fixedpoint values and `uf16_division` which allows division.

***Warning***⚠️: be carefull when doing this as on **uf16 and uf32**, **256** is 1 for whole, on **uf32 and sf32** its **65536**.

## Some Information
FixedPoint values arent like **floats**!

FixedPoint values are dependent on number of bits, on uf16 **whole and frac** are 8bit means if ***frac = 128*** that would be **0.5**. on **uf32 or sf32**, ***frac = 128*** would be tiny (im not sure but the calucator said **0.001953125**).

## All Set (hopefully)

Hope the Libary isnt total garbage ( ͡° ͜ʖ ͡°)