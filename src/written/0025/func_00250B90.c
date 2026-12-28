#include "common.h"

typedef union { s64 halves[2]; f32 f[4]; s128 v; } Value;
void func_0026AA20(void *, s128);
extern Value D_0051B010;

void func_00250B90(void *obj, f32 value) {
    Value data;
    void *slot;
    s32 i;
    slot = obj + 0x3A840;
    data.halves[0] = D_0051B010.halves[0];
    data.halves[1] = D_0051B010.halves[1];
    data.f[3] = value;
    for (i = 4; i >= 0; i--) {
        func_0026AA20(slot, data.v);
        slot += 0x40;
    }
    func_0026AA20(obj + 0x3A810, data.v);
}
