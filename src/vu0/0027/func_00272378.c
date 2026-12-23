#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 unk0[0x110];
    s32 unk110;
    s32 unk114;
    f32 unk118;
    s32 unk11C;
} Work;

s32 func_00192E78(s32);

extern Work D_004D08F0;

void func_00272378(s32 arg0, f32 arg1) {
    s32 count = int_max(arg0, 1);

    D_004D08F0.unk118 = float_clamp(arg1, 0.0f, 1.0f);
    D_004D08F0.unk110 = D_004D08F0.unk114 = count;
    D_004D08F0.unk11C = func_00192E78(arg0);
}
