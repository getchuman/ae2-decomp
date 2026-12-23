#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0028EBD8(s32);
s32 func_0028EC20(s32);
s128 func_0028ED58(s32);
void func_002C1550(s32);
void func_002C18B8(s32);
void func_002C1998(s32);
extern s32 D_003E01C0[];
typedef struct { u8 p0[0x10]; s128 f10; } T005DFCA0;
extern T005DFCA0 D_005DFCA0;

void func_002C1388(s32 arg0) {
    s128 temp_a0;
    s128 temp_v0;
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x364);
    if (temp_v1 == 0x32) {
        goto block_2;
    }
    goto block_4;
block_2:
    func_002C1998(arg0);
    return;
block_4:
    var_a0 = 0;
    if (temp_v1 == 9) {
        goto block_8;
    }
    if ((u32) (temp_v1 - 7) >= 2U) {
        goto block_10;
    }
    if (!(M2C_MEMBER((void *)D_003E01C0, s32 *, 0) & 4)) {
        goto block_10;
    }
    goto block_9;
block_8:
block_9:
    var_a0 = 1;
block_10:
    if (!(M2C_MEMBER((void *)D_003E01C0, s32 *, 4) & 4)) {
        goto block_12;
    }
    if (var_a0 == 0) {
        goto block_13;
    }
block_12:
    if (M2C_MEMBER(arg0, s8 *, 0xEC4) == 0) {
        goto block_17;
    }
block_13:
    if (M2C_MEMBER(arg0, s32 *, 0xEC0) != 0) {
        goto block_17;
    }
    if (func_0028EBD8(6) == 0) {
        goto block_16;
    }
    func_0028EC20(6);
block_16:
    func_002C1550(arg0);
    M2C_MEMBER(arg0, s8 *, 0xEC4) = 0;
block_17:
    if (func_0028EBD8(6) == 0) {
        goto block_19;
    }
    goto block_21;
block_19:
    func_002C1998(arg0);
    return;
block_21:
    if (!(M2C_MEMBER(arg0, f32 *, 0xB44) < 0.1f)) {
        goto block_23;
    }
    func_002C18B8(arg0);
block_23:
    temp_a0 = vec_add(func_0028ED58(6), pcpyld_0b(pextlw_a0(2.9999998f)));
    temp_v0 = vec_sub(temp_a0, M2C_MEMBER(arg0, s128 *, 0x8A0));
    if (!(vec_x(vec_dot(vec_normalize(vec_with_y(temp_v0, 0.0f)), M2C_MEMBER(arg0, s128 *, 0x8E0))) > 0.0f)) {
        goto block_26;
    }
    M2C_MEMBER(arg0, M2C_UNK **, 0x7D8) = (void *)&D_005DFCA0;
    goto block_27;
block_26:
block_27:
    D_005DFCA0.f10 = temp_a0;
    return;
}
