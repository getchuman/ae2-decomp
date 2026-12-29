#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_0011DF68(s32);
s32 func_00192278(s128, s128, s128, f32, s128);
void func_001923B0(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001FE678(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE70(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D68(s32, s128);
void func_00207D88(s32, s128);
s32 func_00208678(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002C3208(void);

extern s128 D_004E6F60[];
extern s128 D_004E6F70[];
extern s128 D_004E6F80[];
extern s128 D_004E6F90[];
extern s128 D_004E6FA0[];
extern s128 D_004E6FB0[];
extern s128 D_004E6FC0[];

s32 func_0011E660(s32 arg0, s32 arg1) {
    s128 lastEffect;
    s128 secondEffect;
    s128 vector;
    u32 transform;
    s128 axis;
    s128 position;
    s32 work;
    s128 direction;
    s32 body;
    s32 owner;
    s32 time;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    time = func_001FEE70(arg0);
    transform = func_001FE690(owner);
    body = func_001FE678(owner);
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (time == 0x14) {
        {
            s128 *ptr = D_004E6F60;
            s128 pos = func_0011DF68(transform);
            s128 effectName = ptr[0];
            s128 up = vec_axis_y();
            /* Matching device: prepare the scale before moving the position. */
            register f32 scale __asm__("$f12") = 1.0f;
            M2C_FIELD(work, s32 *, 0x10) = func_00192278(effectName, pos, up, scale, 0);
        }
    } else if (M2C_FIELD(work, u32 *, 0x10) != 0) {
        func_001923B0(M2C_FIELD(work, u32 *, 0x10), func_0011DF68(transform));
    }
    if (func_00208678(body) != 0) {
        position = func_00207D60(body);
        direction = vec_sub(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(work, s128 *, 0));
        axis = vec_axis_y();
        vector = M2C_FIELD(work, s128 *, 0);
        func_00207D68(body, vector);
        vector = vec_normalize_xz(direction);
        func_00207D88(body, vector);
        func_002812C0(D_004E6F70[0], position, axis, 2.0f);
        secondEffect = D_004E6F80[0];
        func_002812C0(secondEffect, position, axis, 2.0f);
        func_002812C0(D_004E6F90[0], position, axis, 2.0f);
        func_002812C0(D_004E6FA0[0], M2C_FIELD(work, s128 *, 0), axis, 2.0f);
        func_002812C0(D_004E6FB0[0], M2C_FIELD(work, s128 *, 0), axis, 2.0f);
        lastEffect = D_004E6FC0[0];
        func_002812C0(lastEffect, M2C_FIELD(work, s128 *, 0), axis, 2.0f);
        func_001B7A88(0x1C5, M2C_FIELD(work, s128 *, 0), 1.0f);
    }
    return 1;
}
