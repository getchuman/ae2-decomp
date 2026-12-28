#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
void func_00192068(s32);

extern M2C_UNK D_003ED470[];

typedef struct { f32 x, y, u, v; } Point;
void func_001CA638(s32 arg0) {
    f32 var_f20;
    s32 var_s3;
    Sprite *temp_v0;
    Point *row;

    row = M2C_MEMBER((void *)D_003ED470, void **, 0);
    func_00192068(2);
    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0x200;
    temp_v0->unkC = -1;
    temp_v0->unk70 = 0x48;
    set_colors(temp_v0, color_set(0.0f, 0.0f, 0.0f, 128.0f));
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    var_f20 = ((f32) M2C_MEMBER((void *)D_003ED470, s32 *, 0x40) * 0.7f) / (f32) M2C_MEMBER((void *)D_003ED470, s32 *, 0x3C);
    if (var_f20 < 0.0f) {
        var_f20 = 0.0f;
    }
    for (var_s3 = 0; var_s3 < 32; var_s3++) {
        temp_v0 = func_0018A3F8(0);
        temp_v0->unk4 = 1;
        temp_v0->unk8 = 0x201;
        temp_v0->unkC = -1;
        temp_v0->unk70 = 0x42;
        set_colors(temp_v0, color_set(255.0f, 255.0f, 255.0f, 0.0f));
        {
            s128 at = vec_set((var_f20 * row[var_s3].x) + 0.5f, (var_f20 * row[var_s3].y) + 0.5f, (var_f20 * row[var_s3 + 1].x) + 0.5f, (var_f20 * row[var_s3 + 1].y) + 0.5f);
            s128 uv = vec_set(row[var_s3].u, row[var_s3].v, row[var_s3 + 1].u, row[var_s3 + 1].v);
            ((VecUnion *) &temp_v0->unk10)->v = at;
            ((VecUnion *) &temp_v0->unk20)->v = uv;
        }
        temp_v0->unk7C = 1;
    }
}
