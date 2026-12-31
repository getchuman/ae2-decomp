#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 name_table_value(s32, s128);
s32 effect_make(s128, s128);
void effect_follow(s32, s32, s32, s32, s128);

/* Eight slots at offset 0x520, each 0x60 bytes. The result at 0x10 marks a slot in use. */
typedef struct { u8 pad[0x10]; s32 used; u8 tail[0x4C]; } Entry;
typedef struct { u8 pad[0x520]; Entry entries[8]; } Owner;

void func_0013D440(s32 arg0, s128 arg1, s128 arg2, s128 arg3, f32 fparg0) {
    s128 axis;
    s32 i;
    s32 p;

    for (i = 0; i < 8; i++) {
        if (((Owner *)arg0)->entries[i].used == 0) {
            p = arg0 + i * 0x60 + 0x520;
            break;
        }
    }
    if (i < 8) {
        M2C_MEMBER(p, s128 *, 0x20) = arg3;
        M2C_MEMBER(p, s128 *, 0) = arg1;
        M2C_MEMBER(p, s128 *, 0x30) = name_table_value(arg0, arg3);
        axis = vec_with_y(0, 1.0f);
        M2C_MEMBER(p, VecUnion *, 0x40).v = axis;
        M2C_MEMBER(p, s32 *, 0x54) = 0;
        M2C_MEMBER(p, f32 *, 0x50) = fparg0;
        M2C_MEMBER(p, s32 *, 0x10) = effect_make(arg2, M2C_MEMBER(p, s128 *, 0x30));
        effect_follow(M2C_MEMBER(p, s32 *, 0x10), p + 0x30, p + 0x40, p + 0x50, 0);
    }
}
