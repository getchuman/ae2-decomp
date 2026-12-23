#include "common.h"
#include "mmi.h"

typedef struct { u8 p0[0xE0]; s128 fE0; } T004D08F0;
extern T004D08F0 D_004D08F0;

void func_00271178(s128 arg0) {
    s128 var_a0;

    var_a0 = arg0;
    if (vec_is_zero(var_a0) != 0) {
        var_a0 = vec_words(0xE, 0x25, 0x50, 0x80);
    }
    D_004D08F0.fE0 = var_a0;
}
