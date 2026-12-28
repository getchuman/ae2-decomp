#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_0053C050.h"

void func_00192EB0(f32);
s32 func_00198178(void);
void func_001981C0(void);
void func_0034FCD8(s32, s32, s32, s32);

void func_001984E8(void) {
    if (func_00198178()) {
        /* Matching device: free v0 for the shared table address in the delay slot. */
        __asm__ volatile("" : : : "$2");
        func_001981C0();
    }
    if (D_0053C050.unk14 != 0) {
        func_0034FCD8(0, (s32) ((u32) D_0053C050.unk18 >> 5), 0x100, 0x80);
    }
    if (0.0f < D_0053C050.unk1C) {
        func_00192EB0(D_0053C050.unk1C);
        D_0053C050.unk1C = 0.0f;
    }
}
