#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001B9B30(s128, f32, f32);
s32 func_001DA978(s32);
s32 func_00339AB0(s32, s32, s32, s32);
s32 func_00339FC0(void);
void func_00342D70(s32);
s32 func_00347EA0(s32, s32);
void func_00348A68(s32);
void func_00348FE8(s32);
extern s32 D_003B2104[];


s128 func_0032D6B0(s32 arg0, s32 arg) {
    /* Matching device: keep the object in s1 and compute the second work area address separately. */
    register s32 arg1 __asm__("$17") = arg;
    s32 self = arg1 + 0x3C0;
    s32 mode = 0;
    s32 kind;

    if (D_003B2104[0] & 4) {
        return 0;
    }
    kind = M2C_FIELD(arg1, s32 *, 0xC0) == 0 ? 0 : 0x10;
    func_00339AB0(arg0, arg1, 0, (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000) ? (kind | 0x20) : kind);
    if (M2C_FIELD(arg1, s32 *, 0x2C4) & 2) {
        return 0;
    }
    __asm__("" : "+r"(arg1));
    if (func_00339FC0() == 0 || !(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000)) {
        mode = 0x38;
    }
    mat_copy((void *)self, (void *)(arg1 + 0x130));
    M2C_FIELD(self, s32 *, 0x44) = M2C_FIELD(arg1, s32 *, 0x534);
    M2C_FIELD(self, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x520);
    M2C_FIELD(self, s32 *, 0x40) = M2C_FIELD(arg1, s32 *, 0x52C);
    M2C_FIELD(self, s32 *, 0x4C) = 7;
    M2C_FIELD(self, s32 *, 0x54) = mode;
    *(u64 *) (self + 0x58) = (u32) func_001DA978(arg0);
    func_00342D70(self);
    M2C_FIELD(self, s32 *, 0x4C) = 0;
    if (func_00347EA0(M2C_FIELD(arg1, s32 *, 0x404), arg1 + 0x3C0) == 0) {
        f32 y;
        func_00348A68(arg1 + 0x3C0);
        func_00348FE8(arg1 + 0x3C0);
        y = 2.0f;
        /* Matching device: load the vertical offset before loading the position. */
        __asm__("" : "+f"(y));
        func_001B9B30(vec_add_to_y(M2C_FIELD(arg1, s128 *, 0), y), 6.9999996f, 50.0f);
    }
    return 0;
}
