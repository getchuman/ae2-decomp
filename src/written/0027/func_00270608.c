#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "globals/D_004D08F0.h"

void func_0026F5E8(s32);
s32 func_0026F8E0(s32);
void func_00270598(s32);
void func_00271D48(s32, s32);

extern M2C_UNK D_004CBAF0[];

#define ROW(T, S, O, D, I) (((struct { u8 a_[O]; T v; u8 z_[(S) - (O) - sizeof(T)]; } *) (D))[I].v)
s32 func_00270608(s32 arg0, f32 fparg0, s32 arg1) {
    s32 index;
    /* Matching devices: reuse v0 for the offset and status, and keep zero in f2. */
    register f32 zero __asm__("$f2");
    s32 i;
    register s32 status __asm__("$2");
    void *entry;

    index = func_0026F8E0(arg0);
    status = index * 0x270;
    entry = (void *)D_004CBAF0 + status;
    status = -1;
    if (M2C_FIELD(entry, s32 *, 0x50) == 0) {
        return status;
    }
    status = D_004D08F0.unk5C;
    if (status > 0) {
        return -1;
    }
    D_004D08F0.unk14 = (s32) D_004D08F0.unk4;
    zero = 0.0f;
    if (fparg0 > zero) {
        if (D_004D08F0.unk4 != index) {
            D_004D08F0.unk70 = (s128) D_004D08F0.unk30;
            D_004D08F0.unk80 = (s128) D_004D08F0.unk40;
            D_004D08F0.unk90 = 1.0f;
            D_004D08F0.unk94 = float_clamp(fparg0, zero, 0.999999f);
        } else {
            goto reset;
        }
    } else {
reset:
        D_004D08F0.unk90 = 0;
        D_004D08F0.unk94 = 0.0f;
    }
    for (i = 0; i < 32; i++) {
        if (ROW(s32, 0x270, 0x50, D_004CBAF0, i) == 2) {
            M2C_FIELD((u8 *) (D_004CBAF0) + i * 0x270, s32 *, 0x50) = 1;
        }
    }
    D_004D08F0.unk4 = index;
    M2C_FIELD(entry, s32 *, 0x50) = 2;
    M2C_FIELD(entry, s32 *, 0x5C) = 0;
    func_00270598(arg0);
    func_00271D48((s32) entry, 0);
    M2C_FIELD(entry, s32 *, 0x260) = 1;
    func_0026F5E8(arg0);
    return 0;
}
