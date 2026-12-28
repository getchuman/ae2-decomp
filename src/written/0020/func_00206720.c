#include "script_stack.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "m2c_macros.h"

s128 func_001DA888(s32);
s128 func_001DA898(s32);
s128 func_001DA880(s32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 func_001A2BE0(s128, s32);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
s32 func_00202290(s32, s128);
s32 func_001DA650(s128);
s32 func_00209468(s128, s128, s128, s128);
s32 func_00208750(s32, s128);
void func_00208198(s32, Matrix *);
void func_00207C78(s32, s128, s32, u64);
void func_00207B78(s32, s128, f32);
void func_002056A0(s32);
void func_00205BC0(void);
extern s128 D_005129E0, D_005129F0, D_00512A00, D_00512A10, D_00512A20;
extern f32 D_00554C20[];
extern s32 D_00534570;

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s32 func_00206720(s32 object, s32 self) {
    s128 hit, normal;
    s128 name = D_005129E0;
    s128 model = D_005129F0;
    s32 index = low_word(script_arg(0));
    s128 other = script_arg(1);
    s128 pos = func_001DA888(object);
    s128 dir, test;
    s32 handle;
    f32 scale;
    /* Matching device: keep mode live in a1 across the branch. */
    register s32 mode __asm__("$5");

    if (func_001D2D68(vec_add(pos, vec_only_y(25.0f)), vec_sub(pos, vec_only_y(25.0f)), &hit, &normal) == 2) {
        pos = hit;
    }
    dir = func_001DA898(object);
    test = func_001DA880(object);
    mode = 2;
    if (vec_is_nonzero(test)) {
        if (func_001A2BE0(test, mode)) return -1;
        mode = 2;
    }
    func_001DA8C0(object, mode);
    M2C_FIELD(func_001DA978(object), f32 *, 0x48) = D_00554C20[7];
    M2C_MEMBER(self, s32 *, 0) = D_003B20A0.unkA8[index];
    M2C_MEMBER(self, s32 *, 4) = func_00202290(M2C_MEMBER(self, s32 *, 0), pos);
    M2C_MEMBER(self, u64 *, 8) = (u32)func_001DA978(object);
    if (!vec_is_zero(other)) {
        M2C_MEMBER(self, s32 *, 0x10) = func_001DA650(other);
    } else {
        /* Preserve the separate zero assignment for an absent script value. */
        register s32 unused __asm__("$2") = 0;
        __asm__("" : "+r"(unused));
        M2C_MEMBER(self, s32 *, 0x10) = unused;
    }
    M2C_MEMBER(self, E32 *, 0x14) = func_00209468(name, pos, dir, model);
    M2C_MEMBER(self, s32 *, 0x18) = func_00208750(M2C_MEMBER(self, E32 *, 0x14), D_00512A00);
    M2C_MEMBER(self, E32 *, 0x1C) = func_00208750(M2C_MEMBER(self, E32 *, 0x14), 0);
    scale = D_00554C20[8];
    matrix_push();
    handle = M2C_MEMBER(self, E32 *, 0x14);
    matrix_identity();
    matrix_scale(scale);
    func_00208198(handle, matrix_top());
    matrix_pop();
    func_00207C78(M2C_MEMBER(self, E32 *, 0x14), D_00512A10, 0x28, M2C_MEMBER(self, u64 *, 8));
    func_00207B78(M2C_MEMBER(self, E32 *, 0x14), D_00512A20, D_00554C20[9]);
    M2C_MEMBER(self, s32 *, 0x20) = 0;
    func_002056A0(self);
    M2C_MEMBER(self, s128 *, 0x30) = 0;
    M2C_MEMBER(self, s32 *, 0x40) = -1;
    M2C_MEMBER(self, s32 *, 0x4C) = D_00534570;
    M2C_MEMBER(self, s32 *, 0x70) = (s32)func_00205BC0;
    M2C_MEMBER(self, s32 *, 0x44) = 0;
    M2C_MEMBER(self, s32 *, 0x48) = 0;
    M2C_MEMBER(self, s32 *, 0x74) = 0;
    M2C_MEMBER(self, s32 *, 0x78) = self + 0x80;
    return 0;
}
