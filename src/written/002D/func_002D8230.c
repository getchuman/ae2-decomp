#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
f32 func_001A2D50(f32);
s128 func_001C9500(s128);
s32 func_001DA650(s128);
s128 func_001DA888(s32);
void func_00200470(s32, f32);
s128 func_002005E8(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
s32 func_00270608(s32, f32, s32);
f32 func_00336210(f32);
s32 func_0033B780(s32);

extern void *D_004D9EC8[];
extern s32 D_005366EC;
extern s32 D_005366F0;

void func_002D8230(s32 arg0, s32 arg1) {
    f32 temp_f0;
    f32 x;
    f32 offsetX;
    f32 z;
    f32 var_f0;
    /* Matching device: keep the quadrant correction in the float argument register. */
    register f32 angle __asm__("$f12");
    s128 temp_a0_2;

    s128 point;

    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;

    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
        goto block_2;
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0xBC);
    goto block_16;
block_2:
    M2C_FIELD(arg1, f32 *, 0x46C) = (f32) M2C_FIELD(arg1, f32 *, 0x3DC);
    M2C_FIELD(arg1, f32 *, 0x3D8) = (f32) M2C_FIELD(arg1, f32 *, 0x3D4);
    if (!(M2C_FIELD(arg1, s32 *, 0x3E8) & 0x800)) {
        goto block_14;
    }
    x = M2C_FIELD(D_004D9EC8[0], f32 *, 0x180);
    z = M2C_FIELD(D_004D9EC8[0], f32 *, 0x188);
    if (x != 0.0f) {
        goto block_7;
    }
    angle = -1.5707963f;
    if (z < 0.0f) {
        goto block_12;
    }
    angle = 1.5707963f;
    goto block_12;
block_7:
    angle = func_001A2D50(z / x);
    if (!(x < 0.0f)) {
        goto block_12;
    }
    if (!(z < 0.0f)) {
        goto block_10;
    }
    var_f0 = -3.1415926f;
    angle += var_f0;
    temp_f0 = func_00336210(angle);
    M2C_FIELD(arg1, f32 *, 0x474) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0x464) = temp_f0;
    goto block_15;
block_10:
    var_f0 = 3.1415926f;

    angle += var_f0;
block_12:
    temp_f0 = func_00336210(angle);
    M2C_FIELD(arg1, f32 *, 0x474) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0x464) = temp_f0;
    goto block_15;
block_14:
    M2C_FIELD(arg1, f32 *, 0x464) = (f32) M2C_FIELD(arg1, f32 *, 0x468);
block_15:
    offsetX = M2C_FIELD(arg1, f32 *, 0x46C) * func_001A2C40(M2C_FIELD(arg1, f32 *, 0x464));
    point = vec_add(M2C_FIELD(arg1, s128 *, 0x3F0), vec_set(offsetX, 0.0f, -M2C_FIELD(arg1, f32 *, 0x46C) * func_001A2C40(M2C_FIELD(arg1, f32 *, 0x464) - 1.5707963f), 1.0f));
    func_0026FCD8(M2C_FIELD(arg1, s32 *, 0x3E4), vec_add(point, vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x3D8), 0.0f, 1.0f)));
    func_0026FD40(M2C_FIELD(arg1, s32 *, 0x3E4), vec_add(M2C_FIELD(arg1, s128 *, 0x3F0), vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x3D0), 0.0f, 1.0f)));
    func_00270608(M2C_FIELD(arg1, s32 *, 0x3E4), M2C_FIELD(arg1, f32 *, 0x3C0), 0);
    goto block_33;
block_16:
    if (temp_a0 != 0) {
        M2C_FIELD(arg1, s128 *, 0x430) = func_001C9500(func_002005E8(temp_a0));
    } else {
        M2C_FIELD(arg1, s128 *, 0x430) = M2C_FIELD(arg1, s128 *, 0x80);
    }
    temp_a0_2 = M2C_FIELD(arg1, s128 *, 0x400);
    M2C_FIELD(arg1, s32 *, 0x3E0) = 0;
    if (vec_is_nonzero(temp_a0_2) == 0) {
        goto block_23;
    }
    temp_v0 = func_0033B780(func_001DA650(temp_a0_2));
    if (temp_v0 == 0) {
        goto block_34;
    }
    point = func_001DA888(temp_v0);
    goto block_31;
block_23:
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2BC);
    if (!(temp_v1 & 0x18)) {
        goto block_30;
    }
    if (temp_v1 & 0x10) {
        goto block_26;
    }
    goto block_28;
block_26:
    point = vec_add_xyz(M2C_FIELD(arg1, s128 *, 0), vec_scale(M2C_FIELD(arg1, s128 *, 0x430), 30.0f));
    goto block_31;
block_28:
    point = vec_add_xyz(M2C_FIELD(arg1, s128 *, 0), vec_scale(M2C_FIELD(arg1, s128 *, 0x60), 30.0f));
    goto block_31;
block_30:
    point = M2C_FIELD(arg1, s128 *, 0x3F0);
block_31:

    M2C_FIELD(arg1, s128 *, 0x410) = point;
    func_0026FCD8(M2C_FIELD(arg1, s32 *, 0x3E4), vec_add(M2C_FIELD(arg1, s128 *, 0), vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x3D8), 0.0f, 1.0f)));
    func_0026FD40(M2C_FIELD(arg1, s32 *, 0x3E4), vec_add(point, vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x3D0), 0.0f, 1.0f)));
    func_00270608(M2C_FIELD(arg1, s32 *, 0x3E4), M2C_FIELD(arg1, f32 *, 0x3C0), 0);
    temp_a0_3 = M2C_FIELD(arg1, s32 *, 0xBC);
    if (temp_a0_3 == 0) {
        goto block_33;
    }
    func_00200470(temp_a0_3, 0.0f);
block_33:
    temp_v1_2 = D_005366EC;
    D_005366EC = M2C_FIELD(arg1, s32 *, 0x3E4);
    D_005366F0 = temp_v1_2;
block_34:
    return;
}
