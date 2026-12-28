#include "common.h"
#include "m2c_macros.h"

/* Upload four rows per matrix, advancing the VU memory cursor in vi2. */
void func_00349B40(void *arg) {
    s32 count = M2C_FIELD(M2C_FIELD(arg, void **, 4), s32 *, 0x2C);
    s128 *row = M2C_FIELD(arg, s128 **, 0x18);
    __asm__ volatile("vmtir $vi2,$vf0x");
    if (count <= 0) return;
    do {
        __asm__ volatile("lqc2 $vf1,0x00(%0)" : : "r"(row) : "memory");
        __asm__ volatile("lqc2 $vf2,0x10(%0)" : : "r"(row) : "memory");
        __asm__ volatile("lqc2 $vf3,0x20(%0)" : : "r"(row) : "memory");
        __asm__ volatile("lqc2 $vf4,0x30(%0)\n\tvsqi $vf1,($vi2++)\n\tvsqi $vf2,($vi2++)\n\tvsqi $vf3,($vi2++)\n\tvsqi $vf4,($vi2++)" : : "r"(row) : "memory");
        row += 4;
    } while (--count);
}
