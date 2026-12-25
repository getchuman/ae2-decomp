#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001DA6F8(s32) __attribute__((pure));
s32 func_001DA978(s32);
s32 func_001E4548(s32, f32);
s32 func_001FE670(s32);
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);
s32 func_002087A8(s32);
s128 func_002C3370(void);

s32 func_0011C2C8(s32 arg0) {
    s32 other = func_001FEE50(arg0);
    s32 self = func_001FEE58(arg0);
    s32 state = func_001FF128(arg0);
    s32 who = func_001DA978(func_001DA6F8(M2C_FIELD(self, s32 *, 0)));

    if (state == 5) {
        if (!(M2C_FIELD(self, s32 *, 0x34) & 0x20)) {
            s32 bits = 0x80;
            s32 what = low_word(script_arg(2));

            if (what != 8) {
                bits = 0x12;
                if (what != 7) {
                    bits = 2;
                    if (what != 3 && what != 4) {
                        if (what == 1) {
                            f32 far = low_float(vec_distance_xz(func_002C3370(), mat_apply(func_002087A8(M2C_FIELD(func_001FE690(other), s32 *, 0)), vec_unit_w())));
                            s32 how = func_001E4548(func_001FE670(other), far);

                            if (how == 2) {
                                bits = 0xC;
                            } else {
                                bits = how == 1 ? 4 : 2;
                            }
                        } else {
                            bits = 4;
                        }
                    }
                }
            }
            M2C_FIELD(self, s32 *, 0x34) |= bits;
            state = 4;
        }
    }
    if (low_word(script_arg(1)) == who) {
        M2C_FIELD(self, s32 *, 0x34) |= 0x100;
    }
    return state;
}
