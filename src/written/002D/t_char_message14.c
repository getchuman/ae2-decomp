#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s128 t_char_message14(s32 owner, void *self, s128 unused) {
    s32 found = 0;
    s128 name;
    void *dest;
    s32 i;

    if (M2C_FIELD(self, s32 *, 0x2BC) & 1) {
        mat_copy((void *)low_word(script_arg(1)), self + 0x600);
        found = 1;
    }
    if (M2C_FIELD(self, s32 *, 0x7E0) != 0) {
        name = script_arg(0);
        dest = (void *)low_word(script_arg(1));
        for (i = 0; i < M2C_FIELD(self, s32 *, 0x7E0); i++) {
            if (vec_equal(M2C_FIELD(self + i * 16, s128 *, 0x640), name)) {
                mat_copy(dest, self + 0x500 + i * 64);
                found = 1;
            }
        }
    }
    return found;
}
