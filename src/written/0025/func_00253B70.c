#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0024DB20(s32, s32);
s128 func_0024DDD0(s32, s32);
void func_0024F0A0(s32, s32, s32);

typedef struct { u8 p0[0x36280]; s32 f36280; } T0048E300;
extern T0048E300 D_0048E300;

void func_00253B70(s32 arg0, s32 arg1) {
    s16 slot;
    s32 index;
    VecUnion v;
    s32 entry;
    s32 state;
    void *table;

    if (D_0048E300.f36280 == 1) {
        return;
    }
    slot = M2C_FIELD(arg0, s16 *, 6);
    if (slot == -1) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 8) == -1) {
        return;
    }
    table = (void *)&D_0048E300 + 0x280;
    entry = func_0024DB20((s32) ((slot * 0x1B00) + table), arg1);
    if (entry == 0) {
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0);
    if (state == 0x70) {
        goto state_70;
    }
    if (state != 0x71) {
        return;
    }
    goto state_71;
state_70:
    if (M2C_FIELD(entry, s32 *, 0x14) != 0x71) {
        return;
    }
    index = M2C_FIELD(arg0, s16 *, 8);
    if (index < M2C_FIELD(entry, s32 *, 0x18)) {
        return;
    }
    v.v = func_0024DDD0((s32) ((M2C_FIELD(arg0, s16 *, 6) * 0x1B00) + table), index);
    if (!(vec_x(vec_length(v.v)) > 1.0f)) {
        return;
    }
    func_0024F0A0(arg0, 0x72, arg1);
    func_0024F0A0(M2C_FIELD(arg0, s32 *, 0x54), 0x72, arg1);
    return;
state_71:
    if ((u32) (M2C_FIELD(entry, s32 *, 0x14) - 0x70) >= 2U) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 8) < M2C_FIELD(entry, s32 *, 0x18)) {
        return;
    }
    func_0024F0A0(arg0, 0x70, arg1);
}
