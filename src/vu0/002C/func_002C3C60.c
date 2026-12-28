#include "common.h"
#include "float_minmax.h"
#include "globals/D_003E0660.h"

void func_002466B0(void);

extern s32 D_003B2118[];

void func_002C3C60(s32 amount, s32 whole) {
    s32 value = D_003E0660.unkC;

    if (whole == 0) {
        s32 rest = value % 10;

        if (rest > whole) {
            amount = rest;
        }
    }
    value = int_clamp(value - amount, 0, 50);
    D_003E0660.unkC = value;
    if (D_003B2118[0] == 0x1E) {
        func_002466B0();
    }
}
