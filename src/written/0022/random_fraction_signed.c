#include "common.h"

s64 random_int_positive(void);

f32 random_fraction_signed(void) {
    f32 value = (u64) (random_int_positive() & 0xFFFFF);

    if ((random_int_positive() & 0xFFFFF) <= 0x7FFFFULL) {
        return -value * 0x1p-20f;
    }
    return value * 0x1p-20f;
}
