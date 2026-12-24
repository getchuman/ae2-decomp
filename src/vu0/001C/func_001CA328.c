#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"

extern VecUnion D_003B2164[];
extern s64 D_003ED490[];

void func_001CA328(f32 fparg0) {
    Sprite *temp_v0;

    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0x200;
    temp_v0->unkC = -1;
    temp_v0->unk70 = (s64) D_003ED490[0];
    set_colors(temp_v0, vec_set(255.0f, 255.0f, 255.0f, fparg0));
    temp_v0->unk10 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    temp_v0->unk30 = vec_set(1.0f / D_003B2164[0].f[0], 1.0f, 0.0f, 0.0f);
    temp_v0->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
