#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_0031B928(s32, s32);
s32 func_0032CFE8(s32, s32, s32, s32, s32, s32);

extern void *D_004D9EC8[];
extern void *D_00535C38;

s32 func_002E7AB8(s32 arg0, s32 arg1) {
    s32 group;
    s32 first;
    s32 second;
    s32 choice;
    s32 limit;
    s32 *timer;

    group = M2C_FIELD(arg0, s32 *, 8);
    if (M2C_FIELD(D_00535C38, s32 *, 0x40) != 2) {
        timer = (s32 *)(arg1 + 0xE0);
        if ((*timer)-- > 0) return 0;
    } else {
        limit = M2C_FIELD(D_00535C38, s32 *, 0x21C) * 3 / 4;
        if (M2C_FIELD(M2C_FIELD(D_004D9EC8[0], void **, 0x84), s32 *, 0x80) < limit &&
            M2C_FIELD(arg1, s32 *, 0xE0)-- > 0) return 0;
    }
    first = func_0032CFE8(M2C_FIELD(arg0, s32 *, 0x44), 1, group, group, 1, 1);
    second = func_0032CFE8(M2C_FIELD(arg0, s32 *, 0x44), 2, group, group, 1, 1);
    func_0031B928(M2C_FIELD(arg0, s32 *, 0x44), first);
    if (func_0031B928(M2C_FIELD(arg0, s32 *, 0x44), second) < 100.0f) {
        choice = func_0032CFE8(M2C_FIELD(arg0, s32 *, 0x44), 3, group, group, 1, 1);
    } else {
        choice = (random_below(2) == 0) ? first : second;
    }
    return group ? choice - 5 : choice;
}
