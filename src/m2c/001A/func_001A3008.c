#include "common.h"
#include "m2c_macros.h"

s32 func_00377BE0(s32, s32, s32);
s32 func_00377F10(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_0053E740[];
extern M2C_UNK D_0053E940[];

s32 func_001A3008(s32 arg0) {
    void *base_D_0053E940 = D_0053E940;
    if (M2C_FIELD(base_D_0053E940, s32 *, 0x14) == 0) {
        if (func_00377F10(M2C_FIELD(base_D_0053E940, s32 *, 0), M2C_FIELD(base_D_0053E940, s32 *, 4), arg0, 0, 8, (s32) (void *)D_0053E740) == 0) {
            M2C_FIELD(base_D_0053E940, s32 *, 0x14) = 0xD;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return -1;
    }
    if (func_00377BE0(1, (s32) (base_D_0053E940 + 0x18), (s32) (base_D_0053E940 + 0x1C)) == 1) {
        M2C_FIELD(base_D_0053E940, s32 *, 0x14) = 0;
        if (M2C_FIELD(base_D_0053E940, s32 *, 0x18) == 0xD) {
            return M2C_FIELD(base_D_0053E940, s32 *, 0x1C);
        }
    }
    return -1;
}
