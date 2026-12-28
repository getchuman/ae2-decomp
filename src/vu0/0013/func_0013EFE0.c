#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    u8 pad0[0x40];
    s128 value;
    u8 pad50[0x3D0];
    s32 count;
    s32 unk424[3];
    s128 names[24];
    s128 values[24];
} Table;

s128 func_0013EFE0(Table *self, s128 name) {
    s128 value = self->value;
    s32 i;

    for (i = 0; i < self->count; i++) {
        if (vec_equal(name, self->names[i]) == 1) {
            value = self->values[i];
            break;
        }
    }
    return value;
}
