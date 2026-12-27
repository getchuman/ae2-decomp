#include "common.h"
#include "m2c_macros.h"

s32 func_0032CDC8(s128);

extern void *D_004D9EC8[];
extern void *D_00535C38;

s32 func_002E8FB8(s32 arg0, f32 angle) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(D_00535C38, s32 *, 0x4C);
    switch (temp_s0) {
    case 1:
        if (func_0032CDC8(M2C_FIELD(D_004D9EC8[0], s128 *, 0x1A0)) == 0) {
            if (1.5707963f < angle && angle < 3.1415926f) {
                M2C_FIELD(arg0, s32 *, 0x104) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x104) = -1;
            }
        } else {
            if (0.0f < angle && angle < 1.5707963f) {
                M2C_FIELD(arg0, s32 *, 0x104) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x104) = -1;
            }
        }
        break;
    case 3:
        if (func_0032CDC8(M2C_FIELD(D_004D9EC8[0], s128 *, 0x1A0)) == 9) {
            if (3.1415926f < angle && angle < 4.7123886f) {
                M2C_FIELD(arg0, s32 *, 0x104) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x104) = -1;
            }
        } else {
            if (4.7123886f < angle && angle < 6.2831851f) {
                M2C_FIELD(arg0, s32 *, 0x104) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x104) = -1;
            }
        }
        break;
    case 4:
        if (1.5707963f < angle && angle < 4.7123886f) {
            M2C_FIELD(arg0, s32 *, 0x104) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x104) = -1;
        }
        break;
    case 5:
        if (4.7123886f < angle || angle < 1.5707963f) {
            M2C_FIELD(arg0, s32 *, 0x104) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x104) = -1;
        }
        break;
    }
    return (s32) ((u32) M2C_FIELD(arg0, s32 *, 0x104) >> 0x1F);
}
