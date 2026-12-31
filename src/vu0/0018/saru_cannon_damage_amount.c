#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "objects/saru_cannon.h"

u32 saru_cannon_damage_amount(SaruCannon *self, s32 arg1) {
    s32 value6;
    s32 value5;
    s32 value4;
    void *value3;
    s32 var_a3;
    u32 temp_v1;
    s32 value1;
    s32 var_v0;
    s32 value2;

    var_a3 = var_v0 = 0;
    temp_v1 = low_word(script_arg(2));
    temp_v1 -= 1;
    value6 = self->unk7150;
    value5 = value6;
    value3 = value5;
    if (0 != value3) {
        switch (temp_v1) {
        case 2:
            var_a3 = 0xFA;
            break;
        case 4:
        case 5:
        case 8:
            var_a3 = 0x14E;
            break;
        case 0:
        case 3:
        case 6:
            var_a3 = 0x1F4;
            break;
        case 9:
        case 10:
            var_a3 = 0x3E8;
            break;
        }
        var_v0 = var_a3;
        if (!(var_a3 > 0)) {
        } else {
            value1 = (self->unk715C);
            if (value1 != arg1) {
                M2C_FIELD((s32) self, u32 *, 0x715C) = arg1;
                return var_a3;
            } else {
                return 0;
            }
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_v0;
    } else {
        return var_v0;
    }
}
