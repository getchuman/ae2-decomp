#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "pair64.h"
f32 float_cos(f32);
extern f32 D_00535598;
extern f32 D_0053559C;
void sprite_window_set_place(s32, s128);
void func_0026B578(s32, s128);
void sprite_window_set_depth(s32, f32);
void func_0026AA20(s32, s128);
s128 func_0026B370(s32);
void func_00241D78(s32, s128);
void func_00241D68(s32);
extern VecUnion D_0048C7D0;
extern VecUnion D_0048C7C0;
extern s128 D_0048C6F0[];
extern s128 D_0048C7E0[];
#include "script_stack.h"
#include "game.h"
#define copy_pair(to, off) { s64 a_ = M2C_FIELD(arg0, s64 *, off); s64 b_ = M2C_FIELD(arg0, s64 *, off + 8); (to).a = a_; (to).b = b_; }

void func_00240350(s32 arg0) {
    s32 i;

    func_00241D68(arg0);
    for (i = 0; i < 4; i++) {
        VecUnion at;
        f32 scale;
        Pair64 h;
        f32 angle = i * 1.5707963f + M2C_FIELD(arg0, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x68);

        at.f[0] = D_0048C7D0.f[0] + D_0048C7C0.f[0] * float_cos(angle) * M2C_FIELD(arg0, f32 *, 0x70);
        at.f[1] = D_0048C7D0.f[1] + D_0048C7C0.f[1] * float_cos(angle - 1.5707963f) * M2C_FIELD(arg0, f32 *, 0x70);
        at.v = vec_add(at.v, D_0048C7E0[0]);
        switch (i) {
        case 0:
            copy_pair(h, 0xF0)
            break;
        case 3:
            copy_pair(h, 0xD0)
            break;
        case 2:
            copy_pair(h, 0xC0)
            break;
        case 1:
            copy_pair(h, 0xE0)
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x60) == (-i & 3)) {
            func_0026AA20((s32) &h, vec_set(200.0f, 200.0f, 200.0f, 128.0f));
            func_00241D78(arg0, func_0026B370((s32) &h));
        } else {
            func_0026AA20((s32) &h, vec_set(80.0f, 80.0f, 80.0f, 128.0f));
        }
        if (i == 3 && D_003B20A0.stage == 0x1E) {
            func_0026AA20((s32) &h, D_0048C6F0[0]);
        }
        sprite_window_set_place((s32) &h, at.v);
        scale = D_00535598 * ((at.f[1] - (D_0048C7D0.f[1] - D_0053559C * D_0048C7C0.f[1])) / (2.0f * D_0048C7C0.f[1]));
        func_0026B578((s32) &h, vec_set(scale, scale, 0.0f, 0.0f));
        sprite_window_set_depth((s32) &h, (1.0f - at.f[1]) * 100.0f);
    }
}
