#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_001DA978(s32);
s32 func_0028EE38(s32);
s32 func_002C3C28(void);
void func_0033B218(s32, s32);

#define FIELD(off) M2C_FIELD(actor, s32 *, off)

s32 func_0033ABF8(s32 id, s32 actor) {
    ScriptStack *stack = D_003B2140[0];
    s32 source = low_word(script_arg_of(stack, 1));
    u32 type = low_word(script_arg_of(stack, 2));
    s32 mode = low_word(script_arg_of(stack, 0));
    s128 position = script_arg_of(stack, 4);
    s128 direction = script_arg_of(stack, 5);
    s32 tick = func_002C3C28();

    if (FIELD(0x350) == tick) return 0;
    if (source == func_0028EE38(6)) type = 7;
    if (type == 5 && (FIELD(0x2B8) & 0x1000000) && (FIELD(0x2B4) & 1)) {
        if (--FIELD(0x354) > 0) return 0;
        FIELD(0x354) = 60;
    }
    switch (type) {
    case 22: case 23: case 24:
        if (!(FIELD(0x2B8) & 0x8000)) return 0;
        break;
    case 1: case 5: case 6:
        if (!(FIELD(0x2B8) & 0x10000)) return 0;
        break;
    case 3: case 4: case 9: case 12:
        if (!(FIELD(0x2B8) & 0x20000)) return 0;
        break;
    case 11:
        if (!(FIELD(0x2B8) & 0x40000)) return 0;
        break;
    case 10:
        if (!(FIELD(0x2B8) & 0x80000)) return 0;
        break;
    case 7:
        if (!(FIELD(0x2B8) & 0x100000)) return 0;
        break;
    case 8:
        if (!(FIELD(0x2B8) & 0x200000)) return 0;
        if (--FIELD(0x354) > 0) return 0;
        FIELD(0x354) = 20;
        break;
    case 13: case 14: case 21:
        if (!(FIELD(0x2B8) & 0x400000)) return 0;
        if (source == func_001DA978(id)) return 0;
        break;
    case 0:
    default:
        return 0;
    }

    FIELD(0x320) = source;
    FIELD(0x324) = type;
    FIELD(0x2CC) |= 0x200000;
    M2C_FIELD(actor, s128 *, 0x340) = position;
    M2C_FIELD(actor, s128 *, 0x330) = direction;
    FIELD(0x350) = tick;
    FIELD(0x328) = mode;
    func_0033B218(id, actor);
    if (mode == 0) {
        if (FIELD(0x2B8) & 0x1000000) {
            /* Matching device: pin and barrier preserve the separate mask and zero test. */
            register u32 flag __asm__("$2") = FIELD(0x2B4) & 1;
            __asm__("" : "+r"(flag));
            return !flag;
        }
        return 1;
    }
    if ((u32)mode - 1 < 2) {
        FIELD(0x2C4) &= ~4;
        return 2;
    }
    return 0;
}
