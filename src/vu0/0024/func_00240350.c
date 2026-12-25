#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
f32 func_001A2C40(f32);
extern f32 D_00535598;
extern f32 D_0053559C;
void func_0026B3B8(s32, s128);
void func_0026B578(s32, s128);
void func_0026B630(s32, f32);
void func_0026AA20(s32, s128);
s128 func_0026B370(s32);
void func_00241D78(s32, s128);
void func_00241D68(void);
extern VecUnion D_0048C7D0;
extern VecUnion D_0048C7C0;
extern s128 D_0048C6F0[];
extern s128 D_0048C7E0[];
#include "script_stack.h"
typedef struct {
    s64 a, b;
} Pair64;
#define copy_pair(to, off) { s64 a_ = M2C_FIELD(arg0, s64 *, off); s64 b_ = M2C_FIELD(arg0, s64 *, off + 8); (to).a = a_; (to).b = b_; }
#define copy_pair2(to, off) { Pair64 *f_ = &M2C_FIELD(arg0, Pair64 *, off); s64 a_ = f_->a; s64 b_ = f_->b; (to).a = a_; (to).b = b_; }

void func_00240350(s32 arg0) {
    s32 i;

    func_00241D68();
    for (i = 0; i < 4; i++) {
        VecUnion at;
        f32 scale;
        Pair64 h;
        f32 angle = i * 1.5707963f + M2C_FIELD(arg0, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x68);

        at.f[0] = D_0048C7D0.f[0] + D_0048C7C0.f[0] * func_001A2C40(angle) * M2C_FIELD(arg0, f32 *, 0x70);
        at.f[1] = D_0048C7D0.f[1] + D_0048C7C0.f[1] * func_001A2C40(angle - 1.5707963f) * M2C_FIELD(arg0, f32 *, 0x70);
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
        if (i == 3 && D_003B20A0.unk78 == 0x1E) {
            func_0026AA20((s32) &h, D_0048C6F0[0]);
        }
        func_0026B3B8((s32) &h, at.v);
        scale = D_00535598 * ((at.f[1] - (D_0048C7D0.f[1] - D_0053559C * D_0048C7C0.f[1])) / (2.0f * D_0048C7C0.f[1]));
        func_0026B578((s32) &h, vec_set(scale, scale, 0.0f, 0.0f));
        func_0026B630((s32) &h, (1.0f - at.f[1]) * 100.0f);
    }
}
