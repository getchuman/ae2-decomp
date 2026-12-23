#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
Sprite *func_0018A3F8(s32);
void func_0024BDB8();
s32 func_0024C528(s32);
s128 func_0024C608(s32);
s32 func_0034BE98(s32);

s32 func_0024C958(Pair64 *arg0, s32 arg1) {
    Pair64 c_0;
    VecUnion sp10;
    Sprite *temp_v0;

    c_0 = M2C_FIELD(arg0, Pair64 *, 0);
    func_0024BDB8((s32) &c_0);
    sp10.v = func_0024C608((s32) &c_0);
    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = (s32) (func_0024C528((s32) &c_0) + 3);
    temp_v0->unkC = func_0034BE98(arg1);
    temp_v0->unk80 = 0x300;
    temp_v0->unk82 = 0x300;
    temp_v0->unk84 = 0x300;
    temp_v0->unk86 = 0x300;
    temp_v0->unk10 = vec_set(sp10.f[0], sp10.f[1], 0.0f, 0.0f);
    temp_v0->unk30 = vec_set(0.09375f, 0.12244896f, 0.0f, 0.0f);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    temp_v0->unk78 = 0x3001;
    return (s32) temp_v0;
}
