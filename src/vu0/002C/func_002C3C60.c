#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 unk0[0xC];
    s32 unkC;
} Work;

void func_002466B0(void);

extern Work D_003E0660;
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
