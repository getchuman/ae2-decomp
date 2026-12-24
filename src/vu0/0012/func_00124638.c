#include "common.h"
#include "m2c_macros.h"

s32 func_00124378(s32);
s32 func_00124528(s32, s32);
s32 func_00124620(void);
s32 func_00124628(void);
s32 func_00124630(void);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340E8[];

#include "vu0.h"

s32 func_001FEFB8(s32, s32);
void func_001FE5C8(s32, s32);
s32 func_001E0C00(s32);
s128 func_001E0360(s128) __attribute__((pure));
s128 func_00207D60(s32) __attribute__((pure));
s32 func_001D9EA0(s128, s128, s128, f32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE668(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_002087A8(s32);
s32 func_002C3208(void);
void func_001DAC18(s32);
void func_001DFE58(s32, s32);
void func_001E0140(s32, s32, s128);
void func_001E0D18(s32, s32);
void func_001FEE68(s32, s32);

void func_00124638(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_005340E8, (s32) sp, (s32) func_00124378, (s32) func_00124528, 0);
    func_001FEE88(temp_v0, (s32) func_00124620);
    func_001FEE90(temp_v0, (s32) func_00124628);
    func_001FEE98(temp_v0, (s32) func_00124630);
}

s32 func_001248D0(s32 arg0, s32 arg1) {
    s32 owner, a, work, d, state, b, body;
    s32 v0, v1, flags;
    s128 to;
    s128 turn;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    work = func_001FEE58(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    b = func_001FE5C0(owner);
    body = func_001FE678(owner);
    if ((arg1 & 2) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (M2C_FIELD(work, s32 *, 0x10) != 0) {
            M2C_FIELD(work, s32 *, 0x18) = func_001FEFB8(arg0, arg1);
        } else {
            M2C_FIELD(work, s32 *, 0x18) = func_001FEFB8(arg0, arg1 | 1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001248D0(arg0, arg1);
        }
    } else if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            to = vec_normalize_xz(vec_sub(M2C_FIELD(func_002C3208(), s128 *, 0x10), func_00207D60(body)));
            if (M2C_FIELD(work, s32 *, 0x18) == 3) {
                turn = func_001E0360(M2C_FIELD(b, s128 *, 0x100));
                func_001DAC18(func_001D9EA0(mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x14)), vec_unit_w()), M2C_FIELD(work, s128 *, 0), turn, 1.0f));
                v0 = func_001FE678(owner);
                v1 = func_001E0C00(func_001FE5C0(owner));
                M2C_FIELD(v1, f32 *, 0x270) = -1.0f;
                M2C_FIELD(v1, f32 *, 0x2A0) = -1.0f;
                M2C_FIELD(v1, s32 *, 0x260) = -1;
                M2C_FIELD(v1, s32 *, 0x264) = -1;
                M2C_FIELD(v1, s32 *, 0x290) = -1;
                M2C_FIELD(v1, s32 *, 0x294) = -1;
                M2C_FIELD(v1, s128 *, 0x100) = (s128) 0;
                func_001FE5C8(owner, v1);
                func_001DFE58(func_001FE668(owner), 0);
                func_001E0140(v0, v1, (s128) 0);
                func_00124638(arg0, to, 0xC);
            } else if (M2C_FIELD(work, s32 *, 0x14) == 0) {
                func_00124638(arg0, vec_negate(to), 2);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            return M2C_FIELD(work, s32 *, 0x18);
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    if (M2C_FIELD(work, s32 *, 0x14) != 0) {
        M2C_FIELD(work, s32 *, 0x14) -= 1;
    }
    M2C_FIELD(work, s32 *, 0x10) = 0;
    return 1;
}
