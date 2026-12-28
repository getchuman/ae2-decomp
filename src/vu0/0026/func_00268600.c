#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

typedef union {
    s128 v;
    Pair64 p;
} Vector;
typedef struct {
    s128 pos, normal, uv, color;
} Vertex;
typedef struct {
    s128 unk0[2];
    Vertex corner[4];
} Quad;
void func_00223480(const char *, ...);
s32 func_002240D8(s32);
void func_00224138(s32, s32);
void func_00224158(s32, s32, s32);
s32 func_0034BE40(s128);
extern Pair64 D_0051D190[];
extern const char D_0051D1A0[];
extern s128 D_0051D1B0[];
extern f32 D_005357B8;

void func_00268600(void) {
    Vector color;
    Quad *quad;
    s32 slot;

    color.p = D_0051D190[0];
    func_00223480(D_0051D1A0);
    func_00224158(func_002240D8(1), 0x42, 0xA);
    slot = func_002240D8(1);
    func_00224138(slot, func_0034BE40(D_0051D1B0[0]));
    func_00224158(func_002240D8(1), 0x42, 0x48);
    quad = (Quad *)func_002240D8(1);
    quad->corner[0].pos = vec_set(-D_005357B8, 0.0f, -D_005357B8, 1.0f);
    quad->corner[1].pos = vec_set(D_005357B8, 0.0f, -D_005357B8, 1.0f);
    quad->corner[2].pos = vec_set(-D_005357B8, 0.0f, D_005357B8, 1.0f);
    quad->corner[3].pos = vec_set(D_005357B8, 0.0f, D_005357B8, 1.0f);
    quad->corner[0].normal = quad->corner[1].normal = quad->corner[2].normal = quad->corner[3].normal = vec_set(0.0f, 1.0f, 0.0f, 1.0f);
    quad->corner[0].uv = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
    quad->corner[1].uv = vec_set(0.5f, 0.0f, 1.0f, 0.0f);
    quad->corner[2].uv = vec_set(0.0f, 0.5f, 1.0f, 0.0f);
    quad->corner[3].uv = vec_set(0.5f, 0.5f, 1.0f, 0.0f);
    quad->corner[0].color = quad->corner[1].color = quad->corner[2].color = quad->corner[3].color = color.v;
}
