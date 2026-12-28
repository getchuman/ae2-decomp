/* Adapted from ae3-decomp for the earlier MPEG decoder layout and helpers. */
#include "common.h"

typedef struct Decoder Decoder;
int func_00374608(Decoder *, int);
int func_003734C0(Decoder *);
u32 func_00374978(Decoder *, int);

void func_00374108(int *component, int size, int code, int residual, int fullPel)
{
    int value = *component;
    int limit = 16 << size;

    if (fullPel)
        value >>= 1;
    if (code > 0) {
        value += (((code - 1) << size) + residual) + 1;
        if (value >= limit)
            value -= 2 * limit;
    } else if (code < 0) {
        value -= (((-code - 1) << size) + residual) + 1;
        if (value < -limit)
            value += 2 * limit;
    }
    *component = fullPel ? value << 1 : value;
}

void _motionVector(Decoder *s, int *vector, int *dual, int horizontalSize,
                   int verticalSize, int dualPrime, int fieldScale, int fullPel)
{
    int code, residual;

    code = func_00374608(s, 2);
    residual = horizontalSize && code ? func_00374978(s, horizontalSize) : 0;
    func_00374108(&vector[0], horizontalSize, code, residual, fullPel);
    if (dualPrime)
        dual[0] = func_003734C0(s);

    code = func_00374608(s, 2);
    residual = verticalSize && code ? func_00374978(s, verticalSize) : 0;
    if (fieldScale)
        vector[1] >>= 1;
    func_00374108(&vector[1], verticalSize, code, residual, fullPel);
    if (fieldScale)
        vector[1] <<= 1;
    if (dualPrime)
        dual[1] = func_003734C0(s);
}
