#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "shape_matrix.h"
#include "float_minmax.h"

typedef struct {
    s128 name;             /* 0x00 */
    s128 texture;          /* 0x10 */
    VecUnion center;       /* 0x20 */
    s128 axis;             /* 0x30 */
    u8 pad_40[0x24];
    s32 state;             /* 0x64 */
    u8 pad_68[4];
    f32 grow;              /* 0x6C */
    f32 turn;              /* 0x70 */
    f32 swing;             /* 0x74 */
    f32 size;              /* 0x78 */
    u8 pad_7C[0x24];
    s128 pos;              /* 0xA0 */
} T005368D0;

typedef struct {
    VecUnion m[4];
    s32 texture;
    s32 model;
    s32 unk48;
    s32 unk4C;
    u8 pad_50[0xF0];
} Shape;

#define SPAD(off) M2C_MEMBER((void *) 0x70003000, VecUnion *, off)
void func_00189B58(s32);
void func_00189E58(s32, s32);
f32 func_001A2C40(f32);
s128 func_001B79C0(s32);
void func_001C9380(s32, s128, f32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
extern s32 D_00534430;
extern T005368D0 D_005368D0;
extern s32 D_003B2104[];

void func_001835A8(void) {
    Shape shape;

    if (vec_is_zero(D_005368D0.name)) {
        return;
    }

    if (!(D_003B2104[0] & 0x8000)) {
        if (D_005368D0.state == 0) {
            D_005368D0.grow = float_min(D_005368D0.grow + 0.5f, 1.0f);
            if (D_005368D0.grow >= 1.0f) {
                D_005368D0.turn = float_mod(D_005368D0.turn + 0.3490658f, 6.2831851f);
                D_005368D0.swing *= 0.9f;
            }
            D_005368D0.size = D_005368D0.grow + func_001A2C40(D_005368D0.turn - 1.5707963f) * 0.3f * D_005368D0.swing;
        }
        D_00534430 = (D_00534430 + 1) % 500;
    }
    mat_set_scale((void *) 0x70003210, D_005368D0.size * 0.6f);
    SPAD(0x240).v = vec_with_w(vec_sub((s128) 0, D_005368D0.center.v), 1.0f);
    func_001C9380(0x70003250, vec_normalize(D_005368D0.axis), (f32) D_00534430 * 0.012566367f);
    mat_mul((void *) 0x70003210, (void *) 0x70003250, (void *) 0x70003210);
    mat_set_scale((void *) 0x70003250, D_005368D0.center.f[3]);
    SPAD(0x280).v = vec_with_w(vec_add(D_005368D0.pos, vec_with_y((s128) 0, 2.0f * func_001A2C40((f32) (D_00534430 * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f))), 1.0f);
    shape_multiply(shape.m, (void *) 0x70003250, (void *) 0x70003210);
    shape.model = func_003480D0(D_005368D0.name);
    shape.texture = func_00342F38(D_005368D0.texture);
    shape.unk4C = 7;
    shape.unk48 = 0;
    func_00189E58((s32) &shape, 0);
    func_00189B58(0);
    if (D_005368D0.state == 1) {
        func_001B79C0(0x26);
        func_001B79C0(0x30);
        func_001B79C0(0x27);
    }
}
