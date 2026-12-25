#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
typedef struct {
    s8 on;
    s8 state;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    f32 unk8;
    f32 angle;
    f32 unk10;
    s32 time;
    s128 pos;
    union { s128 q; f32 f[4]; } vel;
    s128 target;
} Item;
extern Item D_005D65B0[];

f32 func_001A2C40(f32);
void func_0026ECF8(s32);

void func_0026DFE0(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Item *p = &D_005D65B0[i];
        s128 to, dir;
        f32 v;

        if (p->on == 0) {
            continue;
        }
        to = vec_sub(p->target, p->pos);
        dir = vec_normalize(to);
        if (p->unk4 != 0) {
            p->unk10 = float_min(p->unk10 + 0.1f, 1.0f);
        } else {
            p->unk10 *= 0.9f;
        }
        switch (p->state) {
        case 0:
            p->vel.f[2] = p->vel.f[0] = func_001A2C40(p->angle - 1.5707963f) * 0.1f;
            p->vel.f[1] += 0.004999999f;
            p->unk8 += 0.03f;
            if (p->unk8 >= 1.0f) {
                p->state = 1;
            }
            break;
        case 1:
            p->unk8 = func_001A2C40(p->angle - 1.5707963f) * 0.12f + 0.9f;
            if (p->unk3 != 0) {
                p->vel.f[0] = 0.0f;
                p->vel.f[1] = func_001A2C40(p->angle - 1.5707963f) * 0.1f;
                p->vel.f[2] = 0.0f;
            } else {
                s128 v = vec_add(dir, vec_random());

                p->vel.q = vec_scale(p->vel.q, 0.9f);
                p->vel.q = vec_add(p->vel.q, vec_scale(v, 0.039999992f));
                if (vec_x(vec_length(to)) < 13.9999991f) {
                    p->state = 2;
                }
            }
            break;
        case 2:
            p->unk8 *= 0.9f;
            p->unk8 = float_max(p->unk8, 0.3f);
            p->vel.q = vec_add(p->vel.q, vec_scale(dir, 0.49999998f));
            if (vec_x(vec_length(to)) < 3.9999998f) {
                p->state = 3;
            }
            break;
        case 3:
            p->unk8 = func_001A2C40(p->angle - 1.5707963f) * 0.08f + 0.95f;
            p->vel.f[0] = 0.0f;
            p->vel.f[1] = func_001A2C40(p->angle - 1.5707963f) * 0.1f;
            p->vel.f[2] = 0.0f;
            if (p->time > 0 && p->unk4 != 0 && --p->time <= 0) {
                func_0026ECF8(i);
                return;
            }
            break;
        }
        p->pos = vec_add_xyz(p->pos, p->vel.q);
        p->angle = float_mod(p->angle + 0.10471974f, 6.2831851f);
    }
}
