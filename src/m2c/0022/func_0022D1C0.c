#include "common.h"

void func_0022D2B8(void);
void func_0022D3A0(void);
void func_0022D3D8(void);
typedef struct { u64 f0; s64 f8; f32 f10; } T0046AF00;
extern T0046AF00 D_0046AF00;

void func_0022D1C0(void) {

    D_0046AF00.f8 = (s64) (D_0046AF00.f8 + 1);
    D_0046AF00.f10 = (f32) (D_0046AF00.f10 + 1.0f);
    if (D_0046AF00.f0 == 8) {
        goto block_17;
    }
    if ((u64) D_0046AF00.f0 >= 9U) {
        goto block_6;
    }
    if (D_0046AF00.f0 == 2) {
        goto block_17;
    }
    if ((u64) D_0046AF00.f0 >= 3U) {
        goto block_18;
    }
    if (D_0046AF00.f0 != 1) {
        return;
    block_6:
        if (D_0046AF00.f0 == 0x40) {
            goto block_15;
        }
        if ((u64) D_0046AF00.f0 >= 0x41U) {
            goto block_18;
        }
        if (D_0046AF00.f0 != 0x10) {
            return;
        }
        goto block_13;
    }
    func_0022D2B8();
    return;
block_13:
    func_0022D3D8();
    return;
block_15:
    func_0022D3A0();
    return;
block_17:
block_18:
    return;
}
