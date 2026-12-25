#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }

s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);
extern M2C_UNK D_0051A9C8[];
extern M2C_UNK D_005355F0[];
void func_00221A20(s32, s32);
s32 func_0024AFB8(s32, s32, s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
s32 func_0024B240(s32, s128, s32, s128);
s32 func_0024B670(s32, s128, s32, s128);
s32 func_0024CAA8(s32);
extern M2C_UNK D_0048D040[];
extern M2C_UNK D_0051AA00[];
typedef struct { s64 id; s64 index; } Pair64;

s32 func_0024B0B8(s32 arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    copy_pair(sp, arg0);
    temp_s0 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x34C, (s32) (void *)D_0051A9C8) + 0x50;
    func_00249F10(temp_s0);
    return func_00249FA0(temp_s0, (s32) (void *)D_005355F0, 0x355, (s32) (void *)D_0051A9C8);
}

void func_0024B408(Pair64 arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x20] __attribute__((aligned(8)));
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    void *temp_s1;
    void *temp_v0_3;

    temp_v0 = func_0024B140((s32) &arg0, (s32) (void *)D_0048D040, arg1, arg2, 3);
    switch (temp_v0) {
    case 2:
        M2C_FIELD(sp, s128 *, 0x0) = arg3;
        func_0024AFB8((s32) (sp + 0x10), (s32) &arg0, 0x50);
        temp_v0_2 = func_00249FA0((s32) (sp + 0x10), (s32) (void *)D_005355F0, 0x415, (s32) (void *)D_0051AA00);
        func_00221A20(temp_v0_2, 0x50);
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
    case 1:
        break;
    case 0:
        temp_v0_3 = func_0024B0B8((s32) &arg0);
        temp_v0_4 = M2C_FIELD(temp_v0_3, s32 *, 0) + 1;
        M2C_FIELD(temp_v0_3, s32 *, 0) = temp_v0_4;
        if (temp_v0_4 >= M2C_FIELD(temp_v0_3, s32 *, 4)) {
            temp_s1 = temp_v0_3 + 0x10;
            if (func_00249F10((s32) temp_s1) != 0) {
                func_0024B240((s32) temp_s1, M2C_FIELD(temp_v0_3, s128 *, 0x20), M2C_FIELD(temp_v0_3, s32 *, 0x30), M2C_FIELD(temp_v0_3, s128 *, 0x40));
            }
            func_0024CAA8((s32) &arg0);
        }
        break;
    }
    func_0024B670((s32) &arg0, arg1, arg2, arg3);
}
