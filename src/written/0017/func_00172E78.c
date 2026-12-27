#include "pack_handle.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "packed_copy.h"

void func_00139C28(s32, s32);
s128 func_0013E678(s32);
s128 func_0013E6B0(s32);
void func_0013E848(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
void func_00173400(s32);
s128 func_0017CCA8(s128, s128, f32);
s32 func_0013E748(s32, s128);

void func_00172E78(s32 arg0, s32 work) {
    s128 base;
    s128 high;
    s128 low;
    s128 source;

    /* Matching device: preserve the upper lanes from a0 in a saved register. */
    register s128 upper __asm__("$4");
    switch (M2C_FIELD(work, s32 *, 0x734)) {
    case 0:
        func_00173400(work);
        func_0013E9D8(work, M2C_FIELD(work, s128 *, 0x800), 1, 0x14);
        M2C_FIELD(work, s32 *, 0x734)++;
        break;
    case 1:
        source = func_0013E6B0(work);
        base = 0;
        upper = pcpyud(base, base);
        high = por_0b(upper);
        low = pextlw(-1.0f, base);
        func_0013E848(work, func_0017CCA8(source, pcpyld(high, low), 0.1f));
        func_00139C28(work + 0x2A0, 0);
        func_0013E748(work, vec_only_y(M2C_FIELD(work, f32 *, 0x760)));
        if (low_float(prot3w(func_0013E678(work))) >= M2C_FIELD(work, f32 *, 0x740)) {
            func_0013E848(work, pack_handle(high, low));
            M2C_FIELD(work, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_00139C28(work + 0x2A0, 1);
        M2C_FIELD(work, s32 *, 0xA60) = 1;
        break;
    }
}
