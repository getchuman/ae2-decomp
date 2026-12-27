#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

extern void *D_004D9EC8[];
extern void *D_00535A80;

void func_00318518(void) {
    s32 i;
    if ((u32)(M2C_MEMBER(D_00535A80, s32 *, 0xDC) - 3) < 2U) {
        for (i = 1; i < 11; i++) {
            void *p = M2C_MEMBER(D_004D9EC8[i], void **, 0x80);
            int index = i - 1;
            f32 x;
            int offset;
            M2C_MEMBER(p, s32 *, 0x58) = 0;
            offset = ((index % 5) * 0x130 + (index / 5) * 0x15790 + 0x153B0);
            /* Matching device: finish the indexed offset before adding the base. */
            __asm__("" : "+r"(offset));
            x = M2C_MEMBER(p, f32 *, 0x54) * M2C_MEMBER(D_00535A80 + offset, f32 *, 0);
            M2C_MEMBER(p, f32 *, 0x50) = x;
            x = float_clamp(x, 0.0f, 500.0f);
            M2C_MEMBER(p, f32 *, 0x50) = x;
            M2C_MEMBER(p, f32 *, 0x4C) = x;
        }
    } else {
        for (i = 1; i < 11; i++) {
            void *p = M2C_MEMBER(D_004D9EC8[i], void **, 0x80);
            M2C_MEMBER(p, s32 *, 0x58) = 0;
            M2C_MEMBER(p, f32 *, 0x50) = M2C_MEMBER(p, f32 *, 0x54);
            M2C_MEMBER(p, f32 *, 0x4C) = M2C_MEMBER(p, f32 *, 0x54);
        }
    }
}
