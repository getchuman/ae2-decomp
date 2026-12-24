#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "vu0.h"
extern s128 D_00511B70[];
static inline void tell(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    if (M2C_FIELD(who, s32 *, 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        SCRIPT_RECEIVER(who)(who, 8, (s128) 0);
        script_end();
    }
}

s128 func_00207D60(s32) __attribute__((pure));

s32 func_001E9FE8(s32 arg0, s32 arg1) {
    if (vec_equal(M2C_FIELD(M2C_FIELD(arg1, s32 *, 0), s128 *, 0), D_00511B70[0])) {
        s32 what = low_word(script_arg_of(D_003B20A0.script, 2));
        s32 who = low_word(script_arg_of(D_003B20A0.script, 1));

        if (what == 0x11 || what == 0x12) {
            s32 id = (s32) M2C_FIELD(arg1, s64 *, 0x70);
            s128 at = func_00207D60(M2C_FIELD(arg1, s32 *, 0x88));

            tell(who, 0, id, 0x17, 5, at, (s128) 0);
        }
    }
    return 0;
}
