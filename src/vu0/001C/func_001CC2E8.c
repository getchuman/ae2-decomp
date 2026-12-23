#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"

typedef struct {
    s8 unk0[8];
    s8 kind;
} StageInfo;

typedef struct {
    StageInfo *info;
    s8 unk4[0x2C];
} StageRow;

extern StageRow D_003AF9FC[];
extern s32 D_003B2118[];

f32 func_001A2C40(f32);
f32 func_00367B48(f32);

static inline s32 is_special_stage(void) {
    s32 special = 0;

    if ((u32)(D_003B2118[0] - 1) < 30) {
        special = (u32)(D_003AF9FC[D_003B2118[0]].info->kind - 0x38) < 2;
    }
    return special;
}

void func_001CC2E8(f32 time) {
    f32 rest = 1.0f - time;
    s32 special = is_special_stage();
    f32 square;
    f32 size;
    s128 offset;

    square = rest * rest;
    rest = square * square;
    if (special) {
        offset = vec_only_y(rest * 0.2f);
        matrix_translate(offset);
    } else {
        offset = vec_only_y(rest * -0.4f);
        matrix_translate(offset);
    }
    size = time * 0.1f;
    if (time < 0.5f) {
        size += (1.0f - func_001A2C40(time * 6.2831851f)) * 0.25f;
    } else {
        size += 0.9f - func_001A2C40((time - 0.5f) * 3.1415926f) * 0.4f;
    }
    matrix_scale(func_00367B48(size * 8.0f) * 0.03f);
    if (time > 0.5f) {
        f32 part = time - 0.5f;

        matrix_rotate_z(part * 21.991147f);
        offset = vec_only_y(func_001A2C40(part * 10.681414f - 1.5707963f) * 0.3f);
        matrix_translate(offset);
        offset = vec_only_x(func_001A2C40(part * 11.309733f - 1.5707963f) * 0.3f);
        matrix_translate(offset);
    }
}
