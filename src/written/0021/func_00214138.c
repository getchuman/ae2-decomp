#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

s32 func_001B79C0(s32);
s64 func_00223290(void);
f32 func_00223368(void);
void func_00229648(s128);
void func_00229690(s128, s128);

extern f32 D_0053529C;

void func_00214138(s32 arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x210)) {
        if (func_00223368() < D_0053529C) {
            func_00229648(M2C_FIELD(arg0, s128 *, 0xC0));
        }
        if (func_00223368() < 0.1f * D_0053529C) {
            if (func_00223290() & 1) {
                func_001B79C0(0x31E2);
            } else {
                func_001B79C0(0x31E3);
            }
        }
        /* Matching device: empty barriers keep both calls from becoming tail jumps. */
        if (M2C_FIELD(arg0, s32 *, 4) == 0x2733) {
            func_00229690(M2C_FIELD(arg0, s128 *, 0x1C0), M2C_FIELD(arg0, s128 *, 0x1B0));
            __asm__ volatile("");
        } else {
            func_00229690(M2C_FIELD(arg0, s128 *, 0xC0), M2C_FIELD(arg0, s128 *, 0xB0));
            __asm__ volatile("");
        }
    }
}
