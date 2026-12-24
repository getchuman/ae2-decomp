#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0034D208(s32);
s64 func_0034BEB8(s32);
s32 func_001C87E8(s32);
void func_001C91E8(s32, f32);
void func_001C8658(s32, s32);
#include "gs_packet.h"
#include "vu0.h"
extern s128 D_004D1250[], D_003DD250[];

void func_00282E40(s128 color, s32 part, s32 blend, s128 pos, f32 size, f32 angle) {
    s64 tex = 0;
    GsEntry *p;
    s128 v0, v1, v2, v3;

    pos = vec_with_z(pos, 268435440.0f);
    if (part >= 0) {
        func_0034D208(part);
        tex = func_0034BEB8(part);
    }
    p = (GsEntry *) func_001C87E8(0x13);
    p->l[0] = 0x4000000000000001LL;
    p->l[1] = 0xEEEE;
    p++;
    p->l[0] = (u32) blend;
    p->l[1] = 0x42;
    p++;
    p->l[0] = 0x30000;
    p->l[1] = 0x47;
    p++;
    p->l[0] = 0;
    p->l[1] = 0x3F;
    p++;
    p->l[0] = tex;
    p->l[1] = 6;
    p++;
    p->l[0] = part >= 0 ? 0x302A400000000004LL : 0x3022400000000004LL;
    p->l[1] = 0x512;
    p++;
    func_001C91E8(0x70003210, angle);
    v0 = mat_apply(0x70003210, vec_scale(D_004D1250[0], size));
    v1 = mat_apply(0x70003210, vec_scale(D_004D1250[1], size));
    v2 = mat_apply(0x70003210, vec_scale(D_004D1250[2], size));
    v3 = mat_apply(0x70003210, vec_scale(D_004D1250[3], size));
    v0 = vec_to_fixed4(vec_add(vec_mul(vec_add(v0, pos), D_003DD250[0]), D_003DD250[1]));
    v1 = vec_to_fixed4(vec_add(vec_mul(vec_add(v1, pos), D_003DD250[0]), D_003DD250[1]));
    v2 = vec_to_fixed4(vec_add(vec_mul(vec_add(v2, pos), D_003DD250[0]), D_003DD250[1]));
    v3 = vec_to_fixed4(vec_add(vec_mul(vec_add(v3, pos), D_003DD250[0]), D_003DD250[1]));
    p[0].q = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
    p[1].q = color;
    p[2].q = v0;
    p[3].q = vec_set(1.0f, 0.0f, 1.0f, 0.0f);
    p[4].q = color;
    p[5].q = v1;
    p[6].q = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
    p[7].q = color;
    p[8].q = v2;
    p[9].q = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
    p[10].q = color;
    p[11].q = v3;
    p += 12;
    p->l[0] = 0x8000;
    p->l[1] = 0;
    p++;
    func_001C8658((s32) p, 1);
}
