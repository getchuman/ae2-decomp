#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
s32 func_0028EBD8(s32);
s32 func_002B43B8(s32);
void func_002B4428(s32);
s32 func_002B4600(s32, s32);
s32 func_00286078(s32);
s32 func_002B4508(s32, s32, s32);
s32 func_002C3258(s32);

/* The names are guesses. */
typedef struct {
    u8 unk0[0x364];
    s32 state;
    u8 unk368[0x794];
    s32 slots[4];
    s32 selected, before;
    u8 unkB14[0x3B0];
    s8 unkEC4;
} Player;

/* Selects one of the four things the player carries. */
s32 func_002B4878(Player *p, s32 index, s32 force) {
    if ((u32) index >= 4) {
        return 1;
    }
    if (func_002B43B8(-1) == 0) {
        return 1;
    }
    if (p->selected == index && force == 0) {
        return 1;
    }
    p->before = p->selected;
    p->selected = index;
    if (p->slots[index] == 6 && p->state != 0x11 && p->state != 0x12 && func_0028EBD8(p->slots[index]) == 0) {
        p->unkEC4 = 1;
    }
    func_002B4600((s32) p, p->slots[index]);
    func_001B79C0(0x17);
    func_002B4428((s32) p);
    return 0;
}

s32 func_002B4AE8(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;

    temp_s1 = func_002C3258(0);
    if (arg0 != 0) return 1;
    var_s0 = -1;
    if (M2C_FIELD(temp_s1, s8 *, 0xB3E) == 0) return 1;
    if (M2C_FIELD(func_00286078(M2C_FIELD(temp_s1, s32 *, 0xB70)), s8 *, 0x43) != 1) {
        M2C_FIELD(temp_s1, s32 *, 0xB70) = (s32) M2C_FIELD(temp_s1, s32 *, 0xB74);
    }
    temp_a2 = M2C_FIELD(temp_s1, s32 *, 0xB6C);
    var_a1 = M2C_FIELD(temp_s1, s32 *, 0xB70);
    for (var_a0 = 0; var_a0 < 4; var_a0++) {
        if ((var_a0 != temp_a2) && (M2C_FIELD((var_a0 * 4) + temp_s1, s32 *, 0xAFC) == var_a1)) {
            var_s0 = var_a0;
            break;
        }
    }
    if (arg1 >= 0) {
        if (M2C_FIELD(((arg1 * 4) + temp_s1), s32 *, 0xAFC) == var_a1) {
            func_002B4508(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB74), temp_a2);
            func_002B4508(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB70), arg1);
        } else {
            if (var_s0 >= 0) {
                temp_v0 = M2C_FIELD(temp_s1, s32 *, 0xB74);
                M2C_FIELD(temp_s1, s32 *, 0xB70) = temp_v0;
                var_a1 = temp_v0;
            }
            func_002B4508(temp_s1, var_a1, temp_a2);
        }
        func_002B4878((Player *) temp_s1, arg1, 0);
    } else {
        func_002B4508(temp_s1, var_a1, temp_a2);
        if (var_s0 >= 0) {
            var_a1 = M2C_FIELD(temp_s1, s32 *, 0xB74);
            func_002B4508(temp_s1, var_a1, var_s0);
        }
        func_002B4878((Player *) temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB6C), 1);
    }
    M2C_FIELD(temp_s1, s8 *, 0xB3E) = 0;
    M2C_FIELD(temp_s1, s8 *, 0xB3F) = 0;
    func_001B79C0(5);
    return 0;
}
