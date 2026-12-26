#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_001AE478(s32, s32);
s128 func_001DA888(s32);
s32 func_002C3208(void);
s128 func_002C33E0(void);
void func_002C3450(void);
s32 func_002C34A0(void);
s32 func_002C35B8(void);
void func_002C4008(void);
void func_00337620(s32, s32);
void func_0033A368(s32, s32);
s32 func_0033A3B8(s32, s32);

s128 func_00337370(s32 arg0, s32 arg1, s128 arg2) {

    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 2) {
        s32 other = func_002C3208();

        if (M2C_FIELD(other, f32 *, 0x14) < low_float(prot3w(func_001DA888(arg0))) + 1.8999999f) {
            return 0;
        }
        if (func_002C35B8() != 0) {
            if (0.0f <= low_float(prot3w(func_002C33E0()))) {
                return 0;
            }
        }
    }
    func_0033A368(arg0, arg1);
    if (func_0033A3B8(arg0, arg1) & 1) {
        switch (M2C_FIELD(arg1, s32 *, 0x2D0)) {
        case 0:
            func_001AE478(0, 0);
            func_001AE478(0, 1);
            func_002C3450();
            if (func_002C34A0() == 5) {
                func_002C4008();
            }
            if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
                if (M2C_FIELD(arg1, s32 *, 0x2CC) & 1) {
                    M2C_FIELD(arg1, s32 *, 0x2CC) &= ~1;
                } else {
                    M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
                }
            }
            if (M2C_FIELD(arg1, s32 *, 0x2B8) < 0) {
                M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
                M2C_FIELD(arg1, s32 *, 0x3C4) = 1;
            }
            /* Matching device: constrain scheduling around the preceding branch. */
            __asm__("" ::: "$4");
            func_00337620(arg0, arg1);
            M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
            /* fall through */
        case 1:
            if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
                M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
            }
            break;
        case 2:
            break;
        }
    }
    return 0;
}
