#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9178(s32, f32);
void func_001C9550(s32, s128);
s128 func_0026DDF0(s128, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00296DF8(s32, s32, f32);
void func_00296E78(s32, s32, f32, s32);
s32 func_002C3258(s32);

extern s128 D_0051EAF0[];

/* Matching device: a word-sized union keeps the height read after the state store. */
union Bits { u32 word; f32 value; };

void func_00294870(s32 item) {
    VecUnion distance;
    f32 zero;
    s128 direction;
    s128 landing;
    s128 target;
    s128 delta;
    s128 high;
    s32 other;

    other = func_002C3258(0);
    target = M2C_FIELD(item, s128 *, 0x380);
    delta = vec_sub(target, M2C_FIELD(item, s128 *, 0x60));
    zero = 0.0f;
    high = pcpyud(delta, delta);
    direction = vec_normalize(pcpyld(high, pextlw(zero, delta)));
    switch (M2C_FIELD(item, u32 *, 0x3B4)) {
    case 0:
        func_00296DF8(item, 3, 1.5f);
        M2C_FIELD(item, u32 *, 0x3B4) = 1U;
        M2C_FIELD(item, f32 *, 0x64) = (f32) (M2C_FIELD(other, union Bits *, 0x8A4).value + 11.9999991f);
        break;
    case 1:
        M2C_FIELD(item, s128 *, 0x80) = (s128) 0;
        M2C_FIELD(item, f32 *, 0x60) = (f32) ((M2C_FIELD(item, f32 *, 0x60) * 0.6f) + (M2C_FIELD(item, f32 *, 0x380) * 0.4f));
        M2C_FIELD(item, f32 *, 0x68) = (f32) ((M2C_FIELD(item, f32 *, 0x68) * 0.6f) + (M2C_FIELD(item, f32 *, 0x388) * 0.4f));
        M2C_FIELD(item, f32 *, 0x64) = (f32) ((M2C_FIELD(item, f32 *, 0x64) * 0.95f) + ((M2C_FIELD(item, f32 *, 0x384) + 3.9999998f) * 0.05f));
        M2C_FIELD(item, s128 *, 0x70) = func_0026DDF0(M2C_FIELD(item, s128 *, 0x70), direction, 0.1745329f);
        distance.v = vec_length(pcpyld(high, pextlw(0.0f, delta)));
        if (distance.f[0] < 0.99999995f) {
            func_00296DF8(item, 5, 0.4f);
            M2C_FIELD(item, f32 *, 0x84) = (f32) -0.3f;
            M2C_FIELD(item, u32 *, 0x3B4) = 2U;
        }
        break;
    case 2:
        M2C_FIELD(item, s32 *, 0x80) = 0;
        M2C_FIELD(item, s32 *, 0x88) = 0;
        M2C_FIELD(item, f32 *, 0x84) = (f32) (M2C_FIELD(item, f32 *, 0x84) + -0.1f);
        M2C_FIELD(item, f32 *, 0x60) = (f32) ((M2C_FIELD(item, f32 *, 0x60) * 0.7f) + (M2C_FIELD(item, f32 *, 0x380) * 0.3f));
        M2C_FIELD(item, f32 *, 0x68) = (f32) ((M2C_FIELD(item, f32 *, 0x68) * 0.7f) + (M2C_FIELD(item, f32 *, 0x388) * 0.3f));
        M2C_FIELD(item, s128 *, 0x70) = func_0026DDF0(M2C_FIELD(item, s128 *, 0x70), direction, 0.069813163f);
        if (M2C_FIELD(item, f32 *, 0x384) > M2C_FIELD(item, f32 *, 0x64)) {
            func_00296E78(item, 6, 1.2f, 1);
            landing = M2C_FIELD(item, s128 *, 0x380);
            M2C_FIELD(item, s128 *, 0x60) = landing;
            func_002812C0(M2C_FIELD((void *)D_0051EAF0, s128 *, 0), landing, (s128) 0, 0.3f);
            M2C_FIELD(item, u32 *, 0x3B4) = 3U;
        }
        break;
    case 3:
        M2C_FIELD(item, s128 *, 0x80) = (s128) 0;
        M2C_FIELD(item, s128 *, 0x60) = target;
        if (M2C_FIELD(item, s8 *, 0x2C0) != 0) {
            func_00296DF8(item, 0, 1.0f);
            M2C_FIELD(item, u32 *, 0x3B4) = 4U;
        }
        break;
    case 4:
        M2C_FIELD(item, s128 *, 0x60) = target;
        M2C_FIELD(item, s128 *, 0x70) = func_0026DDF0(M2C_FIELD(item, s128 *, 0x70), M2C_FIELD(item, s128 *, 0x390), 0.05235987f);
        break;
    }
    if (M2C_FIELD(item, u32 *, 0x3B4) == 4) {
        func_001C9178(0x70003210, M2C_FIELD(item, f32 *, 0x3A0));
        mat_mul((void *)(item + 0xD0), (void *)(item + 0x350), (void *)0x70003210);
        return;
    }
    func_001C9550(item + 0xD0, M2C_FIELD(item, s128 *, 0x70));
    return;
}
