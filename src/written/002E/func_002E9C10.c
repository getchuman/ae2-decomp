#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_002E7AB8(s32, s32);

extern M2C_UNK D_003E01C0[];
/* Matching device: give gas the size of two 0x90-byte input records so the indexed load starts with lui. */
TABLE_IN_THIS_FILE(D_003E01C0, 288);
extern void *D_004D9EC8[];

s32 func_002E9C10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 choice;
    /* Matching device: retain the range test in v0 and the object pointer in a1. */
    register s32 valid __asm__("$2");
    s32 buttons;
    void *object;
    register void *owner __asm__("$5");

    if (arg0 == -1) {
        choice = func_002E7AB8(arg1, arg3);
        if (choice == 0) return 1;
        if (choice == 1) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x200000;
        } else if (choice == 3) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x400000;
        } else if (choice == 2) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x800000;
        } else if (choice == 4) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x1000000;
        }
        if (M2C_FIELD(arg3, s32 *, 0xD8) & 0x1E00000) {
            M2C_FIELD(arg1, s32 *, 0x34) |= 0x40000000;
            object = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
            M2C_FIELD(arg3, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0xC);
            M2C_FIELD(object, s32 *, 0x88) |= 0x40;
        }
        return 1;
    }
    if (arg0 == -3 && (M2C_FIELD(arg1, s32 *, 0x34) & 1)) {
        M2C_FIELD(arg1, s32 *, 0x34) |= 0x40000000;
        return 1;
    }
    valid = (u32)arg0 < 2;
    if (!valid) return 0;
    if (M2C_FIELD(arg1, s32 *, 0x34) & 1) {
        buttons = *(s32 *)((u8 *)D_003E01C0 + arg0 * 0x90);
        if (buttons & 0x1000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x200000;
        } else if (buttons & 0x4000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x400000;
        } else if (buttons & 0x8000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x800000;
        } else if (buttons & 0x2000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x1000000;
        }
        if (M2C_FIELD(arg3, s32 *, 0xD8) & 0x1E00000) {
            if (M2C_MEMBER(D_003E01C0, s32 *, arg0 * 0x90) & 0x400) {
                owner = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
                M2C_FIELD(arg3, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0xC);
                M2C_FIELD(owner, s32 *, 0x88) |= 0x40;
            } else {
                M2C_FIELD(arg3, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 8);
            }
            M2C_FIELD(arg1, s32 *, 0x34) |= 0x40000000;
            return 1;
        }
    } else if (M2C_FIELD(arg1, s32 *, 0x34) & 2) {
        buttons = *(s32 *)((u8 *)D_003E01C0 + arg0 * 0x90);
        if (buttons & 0x1000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x200000;
        } else if (buttons & 0x4000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x400000;
        } else if (buttons & 0x8000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x800000;
        } else if (buttons & 0x2000) {
            M2C_FIELD(arg3, s32 *, 0xD8) |= 0x1000000;
        }
        if (M2C_FIELD(arg3, s32 *, 0xD8) & 0x1E00000) {
            if (M2C_MEMBER(D_003E01C0, s32 *, arg0 * 0x90) & 0x400) {
                owner = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
                M2C_FIELD(arg3, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0xC);
                M2C_FIELD(owner, s32 *, 0x88) |= 0x40;
            } else {
                M2C_FIELD(arg3, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 8);
            }
            M2C_FIELD(arg3, s32 *, 0xD8) |= 4;
            return 1;
        }
    }
    return 0;
}
