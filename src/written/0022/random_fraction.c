#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s64 random_int_positive(void);

f32 random_fraction(void) {
    return (f32) ((u64) random_int_positive() & 0xFFFFF) / 1048576.0f;
}
