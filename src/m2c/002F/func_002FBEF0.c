#include "common.h"
#include "m2c_macros.h"

s32 func_002FB238(s32, s32, s32);
void func_002FBC50(s32, s32);
void func_002FBE98(s32);
s32 func_0032F458(s32, s32);

s32 func_002FBEF0(s32 arg0, s32 arg1) {
    s32 r = 0;
    s32 step = M2C_FIELD(arg1, s32 *, 8);
    s32 dir = step < 0 ? -1 : 1;
    s32 n = func_002FB238(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), step);

    if (n >= 0) {
        M2C_FIELD(arg1, s32 *, 4) = n;
    } else {
        n = func_0032F458(M2C_FIELD(arg0, s32 *, 0x724), dir);
        if (n >= 0) {
            M2C_FIELD(arg0, s32 *, 0x724) = n;
            func_002FBC50(arg0, arg1);
            func_002FBE98(arg1);
            if (dir < 0) {
                M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0xC);
            } else {
                M2C_FIELD(arg1, s32 *, 4) = -1;
            }
            M2C_FIELD(arg1, s32 *, 4) = func_002FB238(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), step);
        } else {
            r = dir < 0 ? -1 : -2;
        }
    }
    M2C_FIELD(arg1, s32 *, 8) = 0;
    return r;
}
