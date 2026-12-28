#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00192EB0(f32);
s32 func_00198178(void);
void func_001981C0(void);
void func_0034FCD8(s32, s32, s32, s32);

typedef struct { u8 p0[0x14]; s32 f14; u32 f18; f32 f1C; } T0053C050;
extern T0053C050 D_0053C050;

void func_001984E8(void) {
    if (func_00198178()) {
        /* Matching device: free v0 for the shared table address in the delay slot. */
        __asm__ volatile("" : : : "$2");
        func_001981C0();
    }
    if (D_0053C050.f14 != 0) {
        func_0034FCD8(0, (s32) ((u32) D_0053C050.f18 >> 5), 0x100, 0x80);
    }
    if (0.0f < D_0053C050.f1C) {
        func_00192EB0(D_0053C050.f1C);
        D_0053C050.f1C = 0.0f;
    }
}
