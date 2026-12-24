#include "common.h"
#include "m2c_macros.h"

s32 func_00111F28(s32);
s32 func_00111FC0(s32, s32);
void func_00112310(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6630[];

#include "mmi.h"

void func_001090B8(s32);
void func_00111E50(s32);
void func_00122AB8(s32);
s32 func_001DFE18(s32);
void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s128 func_001E3378(s32, s128, s32);
s32 func_001FE5C0(s32);
void func_001FE610(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE668(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D78(s32);

void func_00112338(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E6630, 0, (s32) func_00111F28, (s32) func_00111FC0, (s32) func_00112310);
}

s32 func_00112370(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 c;
    s32 work;
    s32 state;
    s32 d;
    s32 body;
    s32 b;
    s32 r;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    c = func_001FE668(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    d = func_001FE5C0(owner);
    body = func_001FE678(owner);
    b = func_001FE660(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00122AB8(arg0);
        }
        r = func_001DFE18(c);
        if (r == 3) {
            M2C_FIELD(work, s32 *, 0x0) = r;
        } else if (r == 0) {
            goto known;
        } else if (r == 1) {
            M2C_FIELD(work, s128 *, 0x10) = func_001E3378(owner, func_00207D78(body), work + 0x20);
            if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0x10)) != 0) {
            known:
                M2C_FIELD(work, s32 *, 0x0) = r;
            } else {
                M2C_FIELD(work, s32 *, 0x0) = -1;
            }
        } else {
            if (r != -1) {
                func_001DFE58(c, r);
            }
            M2C_FIELD(work, s32 *, 0x0) = -1;
        }
        if (M2C_FIELD(work, s32 *, 0x0) != -1) {
            func_001FEFB8(arg0, arg1 | 2);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_00112370(arg0, arg1);
        }
        goto wait;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0 && M2C_FIELD(work, s32 *, 0x0) == 0) {
            func_001090B8(arg0);
        }
        r = func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            if (r == 2) {
                func_001FE610(owner, 0x22);
            }
            func_001DFE58(c, M2C_FIELD(work, s32 *, 0x0));
            func_001FEE68(arg0, state + 1);
            return func_00112370(arg0, arg1);
        }
        goto wait;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x0) == 1) {
                func_00111E50(arg0);
            } else if (M2C_FIELD(d, s32 *, 0x260) >= 0) {
                func_00112338(arg0);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001DFE58(c, M2C_FIELD(work, s32 *, 0x0));
            func_001FEE68(arg0, 0);
            return func_00112370(arg0, arg1);
        }
        goto wait;
    }
    return 3;
    wait:
    if (func_001E32C0(b) & 8) {
        func_001E32C8(b, 8);
    }
    func_001E0D18(a, 3);
    return 1;
}
