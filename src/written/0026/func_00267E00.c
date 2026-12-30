#include "common.h"
#include "pair64.h"

s32 func_00249F10(void *);
s32 func_0024B318(void *, s128, s128);
void func_0026B2F8(void *);
extern s128 D_0051D0C0[];

typedef struct {
    u8 pad0[0x10];
    Pair64 item[8];
} State;

void func_00267E00(State *self) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (func_00249F10(&self->item[i])) {
            func_0024B318(&self->item[i], D_0051D0C0[0], 0);
            func_0026B2F8(&self->item[i]);
        }
    }
}
