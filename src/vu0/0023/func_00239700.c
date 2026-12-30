#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00249F10(s128 *);
void func_0026B578(s128 *, s128);
void func_0026B5F8(s128 *, s128);

typedef struct {
    u8 pad0[0x260];
    s32 count;
    s32 unk264[3];
    s128 handles[1];
} Icons;

void func_00239700(Icons *self) {
    s32 i;

    for (i = 0; i < self->count; i++) {
        if (func_00249F10(&self->handles[i])) {
            func_0026B578(&self->handles[i], vec_set(3.0f, 3.0f, 0.0f, 0.0f));
            func_0026B5F8(&self->handles[i], vec_set(1.0f, 1.0f, 0.0f, 0.0f));
        }
    }
}
