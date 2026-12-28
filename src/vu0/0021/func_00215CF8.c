#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001B79C0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001B79C0_inline(s32 a0) { return func_001B79C0(a0); }
void func_00214938(s32, s32);
void func_00214948(s32, s32);
static inline void func_00214948_inline(s32 a0, s32 a1) { func_00214948(a0, a1); }
s32 func_002152D8(s32);
void func_002153E8(s32);
s128 func_002289A8(s32);
s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);
extern M2C_UNK D_00554EB0[];

void func_00215CF8(u32 arg0) {
    s32 temp_v1;
    s32 temp_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v1) {
    case 0x64:
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        func_00214938(arg0, 0x67);
        return;
    case 0x67:
        M2C_FIELD(arg0, s128 *, 0x30) = vec_add(M2C_FIELD(arg0, s128 *, 0x30), vec_scale(vec_sub(func_002289A8(arg0 + ((M2C_FIELD(arg0, s32 *, 0x50) * 0x60) + 0x80)), M2C_FIELD(arg0, s128 *, 0x30)), 0.08f));
        if (M2C_FIELD(arg0, s32 *, 0xC) >= (0x3C - (0xA * (M2C_FIELD(arg0, s32 *, 0x50))))) {
            if ((M2C_FIELD(arg0, s32 *, 0x50)) == 0) {
                func_001B79C0_inline(0x31F3);
            }
            func_002153E8(arg0 + (M2C_FIELD(arg0, s32 *, 0x50) * 0x60) + 0x70);
            func_00214938(arg0, 0x69);
            return;
        }
        return;
    case 0x69:
        if (func_002152D8(arg0 + (0x60 * M2C_FIELD(arg0, s32 *, 0x50)) + 0x70) != 1) {
            break;
        } else {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
            M2C_FIELD(arg0, s32 *, 0x50) = temp_v0;
            if (temp_v0 < 5) {
                func_00214938(arg0, 0x67);
                return;
            }
            func_00214938(arg0, 0x6B);
            return;
        }
    case 0x6B:
        func_00249F10((s32) (void *)D_00554EB0);
        if (M2C_FIELD(WinGetLocalMem((void *)D_00554EB0), s32 *, 0x1D0) == 1) {
            func_00214948_inline(arg0, 0x99397);
            return;
        }
        func_00214948_inline(arg0, 0x99396);
        break;
    }
}
