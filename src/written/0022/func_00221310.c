#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* The caller supplies a second argument for each string, unused in the retail callee. */
void func_002212A0(s32, s32);
void func_002212E0(s32, s32);
s32 func_00223810(s32);
s32 func_00377BE0(s32, s32, s32);
s32 func_00377D18(s32, s32, s32, s32, s32);
s32 func_00377F10(s32, s32, void *, s32, s32, s32);

extern M2C_UNK D_005165C0[];
extern M2C_UNK D_005165E0[];
extern M2C_UNK D_00516600[];
extern M2C_UNK D_00516628[];
extern M2C_UNK D_00516648[];
extern M2C_UNK D_00555740[];

void func_00221310(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    /* Matching device: retain the next state in v0 across the conditional branch. */
    register s32 state __asm__("$2");
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_v1 == 0xC9) {
        goto block_3;
    }
    if (temp_v1 != 0xCA) {
        return;
    block_3:
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_v1_2 == 0x67) {
            goto block_14;
        }
        if (temp_v1_2 >= 0x68) {
            goto block_10;
        }
        if (temp_v1_2 != 0x64) {
            goto block_7;
        }
        M2C_FIELD(arg0, s16 *, 0x2C) = 0;
        goto block_12;
    block_7:
        return;
    block_10:
        if (temp_v1_2 != 0x69) {
            return;
        block_12:
            {
                /* Keep both zero arguments ahead of the three output pointers. */
                register s32 port __asm__("$4") = 0;
                register s32 slot __asm__("$5") = 0;
                __asm__ volatile("" : "+r"(port), "+r"(slot));
                func_00377D18(port, slot, arg0 + 0x1C, arg0 + 0x24, arg0 + 0x20);
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = 0x67;
            func_002212A0(arg0, (s32) (void *)D_005165C0);
            /* Keep the call from becoming a tail jump. */
            __asm__ volatile("");
            return;
        block_14:
            temp_s1 = arg0 + 0x14;
            temp_s2 = arg0 + 0x18;
            temp_v0 = func_00377BE0(1, temp_s1, temp_s2);
            if (temp_v0 < -1) {
                goto block_44;
            }
            if (temp_v0 <= 0) {
                goto block_44;
            }
            if (temp_v0 != 1) {
                goto block_44;
            }
            temp_a1 = M2C_FIELD(temp_s1, s32 *, 0);
            if (temp_a1 != temp_v0) {
                goto block_44;
            }
            temp_a2 = M2C_FIELD(temp_s2, s32 *, 0);
            if (temp_a2 == -2) {
                goto block_44;
            }
            if (temp_a2 >= -1) {
                goto block_23;
            }
            if (temp_a2 == -5) {
                goto block_44;
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = 0x69;
            return;
        block_23:
            if (temp_a2 != -1) {
                goto block_25;
            }
            M2C_FIELD(arg0, s16 *, 0x2C) = (s16) temp_a1;
            goto block_28;
        block_25:
            state = 0x69;
            if (temp_a2 != 0) {
                goto block_30;
            }
            M2C_FIELD(arg0, s16 *, 0x2C) = 0;
            func_002212E0(arg0, 0xCA);
            /* Keep the call from becoming a tail jump. */
            __asm__ volatile("");
            return;
        block_28:
            func_002212E0(arg0, 0xCA);
            return;
        block_30:
            /* Keep this store separate from the earlier state transition. */
            __asm__ volatile("");
            M2C_FIELD(arg0, s32 *, 0x3C) = state;
            return;
        block_31:
            func_002212A0(arg0, (s32) (void *)D_005165E0);
            func_002212A0(arg0, (s32) (void *)D_00516600);
            if (M2C_FIELD(func_00223810(0), s32 *, 0x14) != 1) {
                goto block_44;
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = 0x64;
            return;
        block_34:
            func_002212A0(arg0, (s32) (void *)D_00516628);
            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x3C);
            if (temp_v1_3 == 0x64) {
                goto block_37;
            }
            temp_s1_2 = arg0 + 0x14;
            if (temp_v1_3 != 0x67) {
                return;
            block_37:
                if (func_00377F10(0, 0, (void *)D_00516648, 0, 0x20, (s32) (void *)D_00555740) != 0) {
                    goto block_44;
                }
                M2C_FIELD(arg0, s32 *, 0x3C) = 0x67;
                return;
            block_39:
                temp_s2_2 = arg0 + 0x18;
                if (func_00377BE0(1, temp_s1_2, temp_s2_2) != 1) {
                    goto block_44;
                }
                if (M2C_FIELD(temp_s1_2, s32 *, 0) != 0xD) {
                    goto block_44;
                }
                if (M2C_FIELD(temp_s2_2, s32 *, 0) >= 0) {
                    goto block_44;
                }
                func_002212E0(arg0, 0xC9);
                return;
            block_44:
                return;
            }
            goto block_39;
        }
        goto block_31;
    }
    goto block_34;
}
