#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
s32 func_002B43B8(s32);
s32 func_002B4600(s32, s32);
s32 func_002B4878(s32, s32, s32);
s32 func_002B4AE8(s32, s32);
s32 func_002B4C78(void);

extern M2C_UNK D_003E01C0[];

void func_002B4960(s32 arg0) {
    /* Matching device: retain the selected slot and counter in s0, and read the old counter into v0. */
    register s32 slot __asm__("$16");
    s32 index;

    if (M2C_FIELD((void *)D_003E01C0, s64 *, 0) & ((s64) 0xF000 << 32)) {
        s32 flags;
        flags = M2C_FIELD((void *)D_003E01C0, s32 *, 4);
        index = 0;
        if (flags & 0x1000) goto selected;
        if (!(flags & 0x2000)) {
            if (flags & 0x4000) index = 2;
            else index = 3;
            goto selected;
        }
        index = 1;
selected:
        slot = M2C_FIELD(((index * 4) + arg0), s32 *, 0xAFC);
        if (func_002B43B8(-1) == 0) {
            func_001B79C0(0x18);
            return;
        }
        if (slot != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xB0C) != index) {
                func_002B4AE8(0, index);
                func_002B4878(arg0, index, 0);
            } else if (func_002B4C78() < 0) {
                if (((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x11) >= 2U) && (M2C_FIELD(arg0, s8 *, 0xB3D) == 0)) {
                    func_002B4AE8(1, index);
                } else {
                    func_001B79C0(0x18);
                }
            } else {
                if (M2C_FIELD(arg0, s8 *, 0xB3F) == 0) {
                    register s32 previous __asm__("$2");
                    previous = M2C_FIELD(arg0, s32 *, 0xB70);

                    slot = previous + 1;
                    M2C_FIELD(arg0, f32 *, 0xB60) = 1.0f;
                    if (slot >= 12) slot = 1;
                    M2C_FIELD(arg0, f32 *, 0xB68) = (f32) 0.3f;
                    M2C_FIELD(arg0, f32 *, 0xB64) = 1.0f;
                    M2C_FIELD(arg0, s32 *, 0xB70) = slot;
                    func_002B4600(arg0, slot);
                    func_001B79C0(0x17);
                }
            }
        }
    }
}
