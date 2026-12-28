#include "common.h"
#include "m2c_macros.h"

s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s64);
s32 func_0031EE88(void);
extern s32 D_00535A80;
extern s32 D_00535C38;
extern s32 D_004D9EC8[];

void func_002DA9B8(s32 arg0) {
    s128 a, b;
    s128 v, w;
    void *obj;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) == 0 && !func_0031EE88()) {
        M2C_FIELD(D_00535C38, s32 *, 0x28) = 0;
        obj = M2C_FIELD(arg0, void **, 0x84);
        if (M2C_FIELD(obj, s32 *, 0x88) & 4) {
            w = M2C_FIELD(arg0, s128 *, 0x1B0);
            if (!(M2C_FIELD(D_004D9EC8[5], s32 *, 0xB4) & 0x20) &&
                !(M2C_FIELD(D_004D9EC8[10], s32 *, 0xB4) & 0x20)) {
                v = M2C_FIELD(arg0, s128 *, 0x370);
                goto test;
            }
        } else {
            w = M2C_FIELD(arg0, s128 *, 0x1B0);
        }
        /* Matching device: keep the default position load out of the branch delay slot. */
        v = M2C_FIELD(arg0, volatile s128 *, 0x1A0);
test:
        if (func_001D38E8(v, w, &a, &b, 0x2000, 0) == 2) {
            M2C_FIELD(D_00535C38, s32 *, 0x28) = 1;
        } else if (func_001D38E8(v, w, &a, &b, 0x4000, 0) == 2) {
            M2C_FIELD(D_00535C38, s32 *, 0x28) = 2;
        }
    }
}
