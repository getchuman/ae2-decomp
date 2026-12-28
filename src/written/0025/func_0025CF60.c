#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
s32 func_0024B240(s32, s128, s32, s128);
void func_0024F0A0(s32, s32, s32);
s128 func_0024F5C8(s128);
s32 func_0025D1C0(s128, f32);
s32 func_002812C0(s128, s128, s128, f32);

typedef struct { u8 p0[0x44]; s32 f44; } T003B20A0;
extern T003B20A0 D_003B20A0;
typedef struct { u8 p0[0x3A700]; s32 f3A700; } T0048E300;
extern T0048E300 D_0048E300;
extern s128 D_0051BA50;
extern s128 D_0051BA60;
extern s128 D_0051BA70;
extern s128 D_0051BA80;

void func_0025CF60(s32 arg0) {
    u32 base;
    /* Matching device: preserve the comparison registers for the two state words. */
    register s32 second __asm__("$3");
    VecUnion sp;
    s128 temp_a1;
    register s32 first __asm__("$4");
    s32 object;
    s32 offset;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_2;
    s32 temp_v1;

    base = (u32)&D_0048E300;
    offset = arg0 * 0x2200;
    temp_s0 = offset + 0x37FF0 + base;
    object = func_0025D1C0(func_0024F5C8(M2C_FIELD(temp_s0, VecUnion *, 0).v), 3.0f);
    temp_a1 = M2C_FIELD(temp_s0, VecUnion *, 0).v;
    sp.v = temp_a1;
    if (object != 0) {
        first = M2C_FIELD(offset + base, s32 *, 0x37E80);
        if (first != 0x72) {
            goto check_other_state;
        }
        second = M2C_FIELD(offset + base, s32 *, 0x37F30);
        if (second == first) {
            if (M2C_FIELD(object, s32 *, 0) == 4) {
                if ((u32) (D_003B20A0.f44 - M2C_FIELD(base, s32 *, 0x3A700)) >= 6U) {
                    func_002812C0(D_0051BA50, temp_a1, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
                    M2C_FIELD(base, s32 *, 0x3A700) = (s32) D_003B20A0.f44;
                    func_0024B240(object + 0x30, D_0051BA60, 6, M2C_FIELD(object, VecUnion *, 0x40).v);
                    temp_v1 = offset + 0x37F04 + base;
                    temp_v0_2 = offset + 0x37FB4 + base;
                    M2C_FIELD(temp_v1, f32 *, 0) = (f32) (M2C_FIELD(temp_v1, f32 *, 0) * -0.999f);
                    M2C_FIELD(temp_v0_2, f32 *, 0) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0) * -0.999f);
                }
            }
        } else {
        check_other_state:
            if ((M2C_FIELD(object, s32 *, 0) == 2) && ((u32) (D_003B20A0.f44 - M2C_FIELD(base, s32 *, 0x3A700)) >= 0xBU)) {
                temp_s0_2 = base + (arg0 * 0x2200);
                func_0024F0A0((s32) (temp_s0_2 + 0x37E80), 0x72, 0);
                func_0024F0A0((s32) (temp_s0_2 + 0x37F30), 0x72, 0);
                func_002812C0(D_0051BA70, sp.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
                func_001B79C0(0x1142);
                func_0024B240(object + 0x30, D_0051BA80, 6, M2C_FIELD(object, VecUnion *, 0x40).v);
                M2C_FIELD(base, s32 *, 0x3A700) = (s32) D_003B20A0.f44;
            }
        }
    }
}
