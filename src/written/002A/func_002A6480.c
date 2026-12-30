#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_004D4220.h"

s32 func_0029BBC8(s32, s32);
s128 func_002AE690(s32, s32);

s32 func_002A6480(s32 arg0, s32 arg1) {
    T004D4220 *obj = &D_004D4220;
    /* Matching devices: reuse v0 for the mask result and mode comparison,
     * then end its live range on the 0x28 path. */
    register s64 bits __asm__("$2");
    s64 mask;
    register s32 mode __asm__("$2");

    if (arg0 != 0) {
        bits = obj->unk370;
        mask = 0xFFFFULL << 24;
        bits &= mask;
        if (bits) return 1;
        if (obj->unk702 == 0) {
            mode = 0x30;
            if (obj->unk364 == mode) return 1;
            if (obj->unk364 == 0x28) {
                __asm__("" : : : "$2");
                return 1;
            }
            if (obj->unk364 == 0x2C) return 1;
            if (obj->unk380) return 1;
            if (!func_0029BBC8((s32)obj, 0x2C))
                obj->unkAD0 = arg1;
            return 0;
        } else {
            return 1;
        }
    }
    func_002AE690((s32)obj, 6);
    return 0;
}
