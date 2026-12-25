#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
f32 func_002002D0(s32);
void func_00200470(s32, f32);
u16 func_0033B780(s32);

void func_002DA7D8(s32 arg0, s32 arg1) {
    s32 p;
    s32 off;
    f32 t;

    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x790))) {
        return;
    }
    p = func_0033B780(func_001DA650(M2C_FIELD(arg1, s128 *, 0x790)));
    if (p == 0) {
        return;
    }
    p = func_001DA8C8(p) & 1;
    off = p == 0;
    switch (M2C_FIELD(arg1, s32 *, 0x2E4)) {
        case 0:
            if (off == 0) {
            t = func_002002D0(M2C_FIELD(arg1, s32 *, 0xBC));
            M2C_FIELD(arg1, s32 *, 0xBC) = M2C_FIELD(arg1, s32 *, 0x7A0);
            func_00200470(M2C_FIELD(arg1, s32 *, 0xBC), t);
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80) {
                M2C_FIELD(arg1, s32 *, 0x2BC) |= 0x80000000;
            }
            M2C_FIELD(arg1, s32 *, 0x2E4) = 1;
        }
            break;
        case 1:
            if (off != 0) {
            t = func_002002D0(M2C_FIELD(arg1, s32 *, 0xBC));
            if (((!(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80)) || (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 0x80))) && (t < M2C_FIELD(arg1, f32 *, 0xD4))) {
                M2C_FIELD(arg1, s32 *, 0xBC) = M2C_FIELD(arg1, s32 *, 0x7A4);
                func_00200470(M2C_FIELD(arg1, s32 *, 0xBC), t);
                M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
                if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80) {
                    M2C_FIELD(arg1, s32 *, 0x2BC) &= 0x7FFFFFFF;
                }
            }
        }
            break;
    }
}
