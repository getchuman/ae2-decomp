#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "float_minmax.h"

f32 func_001A2C40(f32);
f32 func_002232C0(void);
void func_00230110(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_0046AE70[];
extern M2C_UNK D_0046D900[];
extern M2C_UNK D_005184A0[];
extern f32 D_00535464;
extern f32 D_00535468;

/* The names are guesses. */
typedef struct { f32 x, y, z, w; } Vec4;

static inline void normalize(Vec4 *v) {
    f32 scale = 1.0f / float_sqrt(v->x * v->x + v->y * v->y + v->z * v->z);

    v->x *= scale;
    v->y *= scale;
    v->z *= scale;
}
static inline void scale_by(Vec4 *v, f32 scale) {
    v->x *= scale;
    v->y *= scale;
    v->z *= scale;
}
static inline void set(Vec4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 0.0f;
}
void func_0022EC20(void *arg0) {
    f32 angle, x, y, z;

    M2C_MEMBER(arg0, s64 *, 0xF8) = 4;
    M2C_MEMBER(arg0, s32 *, 0x150) = 0;
    angle = 2.0f * func_002232C0() * 3.1415926f;
    y = float_abs(func_002232C0() * 3.0f);
    x = func_001A2C40(angle);
    z = func_001A2C40(angle - 1.5707963f);
    set((Vec4 *) (arg0 + 0x140), x, y, z);
    normalize((Vec4 *) (arg0 + 0x140));
    scale_by((Vec4 *) (arg0 + 0x140), D_00535464);
    {
        f32 a = M2C_MEMBER((void *)D_0046AE70, f32 *, 0) * func_002232C0();
        f32 b = M2C_MEMBER((void *)D_0046AE70, f32 *, 4) * func_002232C0();
        f32 c = M2C_MEMBER((void *)D_0046AE70, f32 *, 8) * func_002232C0();
        set((Vec4 *) (arg0 + 0x170), a, b, c);
    }
    {
        f32 w = 0.0f;
        func_002812C0(M2C_MEMBER((void *)D_005184A0, s128 *, 0), vec_set(M2C_MEMBER(arg0, f32 *, 0x100), M2C_MEMBER(arg0, f32 *, 0x104), M2C_MEMBER(arg0, f32 *, 0x108), w), vec_set(w, w, w, w), D_00535468);
    }
    func_00230110((s32) ((void *)D_0046D900 + (M2C_MEMBER(arg0, s32 *, 0x180) * 0x7880)));
}
