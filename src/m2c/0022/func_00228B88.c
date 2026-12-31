#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinGetLocalMem(s32);
s32 menu_alloc(s32, s32);
#include "handle.h"
typedef struct { s64 a[35]; s16 b[4]; } Block;
extern s8 D_00535398[];

/* The game writes the second half of a handle first. */
void func_00228B88(Handle arg0, Block *arg1, s8 arg2) {
    if (window_exists((s32) &arg0) == 1) {
        s32 o = WinGetLocalMem((s32) &arg0);
        if (M2C_FIELD(o, s16 *, 0x360) < 0xC0) {
            Block *p = (Block *) menu_alloc(0x120, (s32) D_00535398);
            M2C_FIELD(o + M2C_FIELD(o, s16 *, 0x360) * 4, Block **, 0x364) = p;
            *p = *arg1;
            M2C_FIELD(M2C_FIELD(o, s16 *, 0x360) + o, s8 *, 0x3670) = arg2;
            M2C_FIELD(o, s16 *, 0x360)++;
        }
    }
}
