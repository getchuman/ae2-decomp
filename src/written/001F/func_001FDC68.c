#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
s32 func_001B7A88(s32, s128, f32);
s128 func_001DA888(s32);
s32 func_001FE608(s32);
s32 func_001FE930(s32);
s32 func_001FF128(s32);
s32 func_002C3C28(void);

s32 func_001FDC68(s32 arg0, s32 arg1) {
    s32 actor;
    s32 count;
    s32 stamp;
    s32 state;
    s32 code;
    s32 result;

    result = 0;
    code = low_word(script_arg(2));
    if (code != 9) {
        if (code == 8) {
            if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
                count = M2C_FIELD(arg1, s32 *, 0xC) + 1;
                M2C_FIELD(arg1, s32 *, 0xC) = count;
                if (count >= 7) {
                    func_001FF128(func_001FE930(M2C_FIELD(arg1, s32 *, 0)));
                }
            }
            M2C_FIELD(arg1, s32 *, 0x10) = 8;
            return 1;
        }
        if (!(code == 1 || code == 0xB)) {
            if (code != 5) {
                goto checkActor;
            }
        }
        stamp = func_002C3C28();
        result = 0;
        if (M2C_FIELD(arg1, s32 *, 4) == stamp) {
            return result;
        }
        M2C_FIELD(arg1, s32 *, 4) = stamp;
    checkActor:
        actor = M2C_FIELD(arg1, s32 *, 0);
        result = 1;
        if (func_001FE608(actor) != 0) {
            return result;
        }
        state = func_001FF128(func_001FE930(actor));
        if (state == 4) {
            if (M2C_FIELD(arg1, s32 *, 8) != D_003B20A0.unk44) {
                func_001B7A88(0x172, func_001DA888(arg0), 1.0f);
                M2C_FIELD(arg1, s32 *, 8) = (s32) D_003B20A0.unk44;
            }
            return 3;
        }
        return state == 6;
    }
    return result;
}
