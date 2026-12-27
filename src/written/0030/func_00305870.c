#include "common.h"
#include "m2c_macros.h"
s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);
s32 func_0033B780(s32);

extern s128 D_005230E0[];


s128 func_00305870(s32 arg0, s32 arg1, s128 arg2) {
    /* Matching device: put the early zero return in v0 before checking the handle. */
    register s128 r __asm__("$2");
    s128 pos;
    s32 state;
    s32 handle;

    func_0033A390(arg0, arg1);
    if (!(func_0033ABF8(arg0, arg1) & 1)) return 0;
    {
        state = M2C_FIELD(arg1, s32 *, 0x2D4);
        if (state == 1) goto done;
        if (state < 2) {
            if (state != 0) goto done;
            M2C_FIELD(arg1, s32 *, 0x2E4) = 1;
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
            handle = func_0033B780(func_001DA650(M2C_FIELD(arg1, s128 *, 0x3D0)));
            r = 0;
            if (handle != 0) {
                if (func_001DA8C8(handle) & 0x20) {
                    pos = M2C_FIELD(arg1, s128 *, 0);
                    M2C_FIELD(arg1, f32 *, 0x3F0) = 1.0f;
                    func_002812C0(D_005230E0[0], pos, 0, 0.8f);
                }
                M2C_FIELD(arg1, s32 *, 0x2D4) = 1;
            } else return r;
        }
done:
        return 3;
    }
}
