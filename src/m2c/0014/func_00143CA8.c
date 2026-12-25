#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00143390(s32, s32, s32);
void func_00143708(s32, s32, s32);
extern s32 D_003B2B00[][2];

void func_00143CA8(s32 arg0) {
    s32 n = M2C_FIELD(arg0, s32 *, 0x4AC);
    s32 a = D_003B2B00[n][0];
    s32 b = D_003B2B00[n][1];

    switch (M2C_FIELD(arg0, u32 *, 0x4A4)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x4A8)-- <= 0) {
            func_00143390(arg0, 0, 0);
            func_00143390(arg0, 1, 0);
            func_00143390(arg0, 2, 0);
            func_00143390(arg0, 3, 0);
            M2C_FIELD(arg0, s32 *, 0x4A8) = M2C_FIELD(arg0, s32 *, 0x58);
            M2C_FIELD(arg0, s32 *, 0x4A4)++;
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x4A8)-- <= 0) {
            func_00143390(arg0, a, 1);
            func_00143390(arg0, b, 1);
            M2C_FIELD(arg0, s32 *, 0x4A8) = M2C_FIELD(arg0, s32 *, 0x5C);
            M2C_FIELD(arg0, s32 *, 0x4A4)++;
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x4A8)-- <= 0) {
            func_00143390(arg0, a, 2);
            func_00143390(arg0, b, 2);
            M2C_FIELD(arg0, s32 *, 0x4A8) = M2C_FIELD(arg0, s32 *, 0x60);
            M2C_FIELD(arg0, s32 *, 0x4A4)++;
        }
        break;
    case 3:
        if (M2C_FIELD(arg0, s32 *, 0x4A8)-- <= 0) {
            func_00143390(arg0, a, 0);
            func_00143390(arg0, b, 0);
            M2C_FIELD(arg0, s32 *, 0x4A8) = M2C_FIELD(arg0, s32 *, 0x64);
            M2C_FIELD(arg0, s32 *, 0x4A4)++;
        }
        break;
    case 4:
        func_00143708(arg0, a, (M2C_FIELD(arg0, s32 *, 0x4A8) >> 1) & 1);
        func_00143708(arg0, b, (M2C_FIELD(arg0, s32 *, 0x4A8) >> 1) & 1);
        if (M2C_FIELD(arg0, s32 *, 0x4A8)-- <= 0) {
            func_00143708(arg0, a, 1);
            func_00143708(arg0, b, 1);
            M2C_FIELD(arg0, s32 *, 0x4A8) = M2C_FIELD(arg0, s32 *, 0x58) - M2C_FIELD(arg0, s32 *, 0x64);
            M2C_FIELD(arg0, s32 *, 0x4A4)++;
        }
        break;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x4AC) ^= 1;
        M2C_FIELD(arg0, s32 *, 0x4A4) = 1;
        break;
    }
}
