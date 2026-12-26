#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern u32 D_003B211C[];

s32 func_002A2BB8(s32 arg0) {
    s32 result;
    s32 kind;

    kind = (M2C_FIELD(arg0, s32 *, 0x364));
    result = 0;
    if (kind == 0x27) {
        return result;
    }
    if (kind == 0x30) {
        return result;
    } else {
        if (M2C_FIELD(arg0, u32 *, 0x97C) == 0) {
            goto reject;
        } else {
            result = 0;
        }
        if (M2C_FIELD(arg0, f32 *, 0x9A4) > 0.0f) {
            return result;
        }
        if (0xC != M2C_FIELD(arg0, s32 *, 0x980)) {
            goto check_kind;
        }
        if (D_003B211C[0] == 0x21) {
            goto check_kind;
        }
        if (0x2F == D_003B211C[0]) {
            goto check_kind;
        }
        if (0x22 == D_003B211C[0]) {
            goto check_kind;
        } else {
            if (D_003B211C[0] == 0x45) {
                goto check_kind;
            } else {
                if (D_003B211C[0] == 0x38) {
                    goto check_kind;
                }
            }
        }
    }
reject:
    return 0;
check_kind:
    result = 0;
    if (M2C_FIELD(arg0, s8 *, 0xF9C) != 0) {
        return result;
    } else {
        s32 v = (kind - 0x11) < 2U;
        if (v) {
            return 0;
        }
        return 1;
    }
}
