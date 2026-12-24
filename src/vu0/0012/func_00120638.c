#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00120570(s32, s128, s128, s32, s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s128 func_001C9500(s128);
s32 func_001DA648(void) __attribute__((pure));
s128 func_001E0448(void);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
extern M2C_UNK D_004E7180[];
extern M2C_UNK D_004E7190[];
extern M2C_UNK D_004E71A0[];
extern M2C_UNK D_004E71B0[];
extern M2C_UNK D_004E71C0[];
extern M2C_UNK D_004E71D0[];
extern M2C_UNK D_004E71E0[];
extern M2C_UNK D_004E71F0[];
extern M2C_UNK D_004E7200[];

s32 func_00120638(s32 arg0, s32 arg1) {
    s128 v[4];
    s32 owner;
    s32 work;
    s32 state;
    s32 b;
    s128 p;
    s128 q;
    s32 kind;
    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    b = func_001FE660(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_0019F300(func_001DA648(), M2C_FIELD((void *) D_004E7180, s128 *, 0), M2C_FIELD(work, s128 *, 0x0));
            func_0019F340();
            func_0019F128(M2C_FIELD((void *) D_004E7190, s128 *, 0));
            p = func_0019F128(M2C_FIELD((void *) D_004E71A0, s128 *, 0));
            q = func_001C9500(func_0019F128(M2C_FIELD((void *) D_004E71B0, s128 *, 0)));
            kind = low_word(func_0019F128(M2C_FIELD((void *) D_004E71C0, s128 *, 0)));
            v[0] = func_0019F128(M2C_FIELD((void *) D_004E71D0, s128 *, 0));
            v[1] = func_0019F128(M2C_FIELD((void *) D_004E71E0, s128 *, 0));
            v[2] = func_0019F128(M2C_FIELD((void *) D_004E71F0, s128 *, 0));
            v[3] = func_0019F128(M2C_FIELD((void *) D_004E7200, s128 *, 0));
            M2C_FIELD(work, s128 *, 0x10) = func_001E0448();
            func_0019F408();
            func_00120570(arg0, p, q, (s32) v, kind);
        }
        if (func_001E32C0(b) & 8) {
            func_001E32C8(b, 8);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0x10)) != 0) {
                M2C_FIELD(work, s128 *, 0x0) = M2C_FIELD(work, s128 *, 0x10);
            } else {
                func_001FEE68(arg0, 1);
            }
            return func_00120638(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
