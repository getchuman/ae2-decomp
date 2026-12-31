#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* Three directed lights and the ambient light. The names here and below are guesses. Union members: the colour is stored before
   the score of its light, and a union member overlaps every type. */
typedef struct {
    VecUnion directions[4];
    VecUnion colors[4];
} Lights;

/* What takes one of the three places in Lights. */
typedef struct {
    f32 score;
    s32 active;
} Slot;

extern Slot D_006012C0[];
void func_00351A48(s128 *);
extern VecUnion D_004DF310[];
extern VecUnion D_004DF320[];
extern VecUnion D_004DF330[];
extern VecUnion D_004DF340[];
extern VecUnion D_004DF370[];
extern VecUnion D_004DF3A0[];
extern s32 D_00535F5C;
/* A light of the scene. */
typedef struct {
    s32 flags;           /* 0x00  the kind in the low 4 bits; 0x100: replaces an ambient light that was found before */
    s32 active;
    f32 innerRadius;
    f32 outerRadius;
    u8 pad10[0x10];
    VecUnion direction;  /* 0x20 */
    VecUnion color;      /* 0x30 */
    VecUnion position;   /* 0x40 */
} Light; /* size 0x50 */

extern Light D_005FF440[96];
extern s128 D_003DD300[];

/* Takes the first free place, or the one with the largest score. */
void func_00351A88(Lights *lights, s128 direction, s128 color, f32 score) {
    f32 best = 0.0f;
    s32 chosen = -1;
    s32 i;

    for (i = 0; i < 3; i++) {
        if (!D_006012C0[i].active) {
            chosen = i;
            break;
        }
        if (best < D_006012C0[i].score) {
            best = D_006012C0[i].score;
            chosen = i;
        }
    }
    if (chosen != -1) {
        lights->directions[chosen].v = direction;
        lights->colors[chosen].v = color;
        D_006012C0[chosen].score = score;
        D_006012C0[chosen].active = 1;
    }
}

/* The distance between two points; the unit vector from b to a goes to out. */
static inline f32 direction_to(VecUnion *out, s128 a, s128 b) {
    f32 distance;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b));
    __asm__ volatile("vsub.xyzw $vf3,$vf1,$vf2");
    __asm__ volatile("vmul.xyzw $vf4,$vf3,$vf3");
    __asm__ volatile("vmulax.w ACC,$vf0,$vf4x");
    __asm__ volatile("vmadday.w ACC,$vf0,$vf4y");
    __asm__ volatile("vmaddz.w $vf5,$vf0,$vf4z");
    __asm__ volatile("vsqrt Q,$vf5w");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyzw $vf5,$vf0,Q");
    __asm__ volatile("vaddq.xyzw $vf4,$vf0,Q");
    __asm__ volatile("vdiv Q,$vf0w,$vf5w");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyzw $vf3,$vf3,Q");
    __asm__ volatile("sqc2 $vf3,%0" : "=m"(out->v));
    __asm__ volatile("qmfc2 %0,$vf4" : "=r"(distance));
    return distance;
}

/* Collects the lights of the scene: up to three with a direction and the ambient light. The names are guesses. */
Lights *func_00351E20(Lights *lights, s128 position, s32 rotate) {
    VecUnion direction;
    s128 multiplier;
    s128 ambientColor;
    s32 haveAmbient;
    s32 flags;
    s32 kind;
    s32 i;
    f32 distance;
    f32 intensity;
    f32 one;
    f32 initial;

    haveAmbient = 0;
    func_00351A48((s128 *) lights);
    initial = 1.0f;
    multiplier = vec_set(initial, initial, initial, initial);
    switch (D_00535F5C) {
    case 0:
        one = 1.0f;
        for (i = 0; i < 96; i++) {
            Light *light = &D_005FF440[i];

            if (!light->active) {
                continue;
            }
            flags = light->flags;
            kind = flags & 0xF;
            switch (kind) {
            case 1:
                func_00351A88(lights, light->direction.v, light->color.v, 10.0f);
                break;
            case 3:
                if (haveAmbient) {
                    if (flags & 0x100) {
                        lights->colors[3].v = D_005FF440[i].color.v;
                    }
                } else {
                    haveAmbient = 1;
                    lights->colors[3].v = D_005FF440[i].color.v;
                }
                break;
            case 2:
            case 5:
                distance = direction_to(&direction, light->position.v, position);
                intensity = 1.0f - ((distance - light->innerRadius) / (light->outerRadius - light->innerRadius));
                if (!(intensity < 0.0f)) {
                    if (intensity > 1.0f) {
                        intensity = 1.0f;
                    }
                    if (kind == 5) {
                        s128 factor = vec_sub(vec_splat(one), vec_scale(light->color.v, intensity));

                        multiplier = vec_mul(multiplier, factor);
                    } else {
                        direction.v = vec_scale(direction.v, intensity);
                        direction.f[3] = one;
                        func_00351A88(lights, direction.v, light->color.v, distance);
                    }
                }
                break;
            }
        }
        break;
    case 1:
        func_00351A88(lights, D_004DF310[0].v, D_004DF320[0].v, 10.0f);
        lights->colors[3].v = D_004DF330[0].v;
        break;
    case 2:
        func_00351A88(lights, D_004DF340[0].v, D_004DF370[0].v, 10.0f);
        lights->colors[3].v = D_004DF3A0[0].v;
        break;
    }
    lights->colors[0].v = vec_mul(lights->colors[0].v, multiplier);
    lights->colors[1].v = vec_mul(lights->colors[1].v, multiplier);
    lights->colors[2].v = vec_mul(lights->colors[2].v, multiplier);
    ambientColor = vec_mul(lights->colors[3].v, multiplier);
    lights->colors[3].v = vec_with_w(ambientColor, 1.0f);
    if (rotate) {
        __asm__ volatile("lqc2 $vf1,%0" : : "m"(lights->directions[0]));
        __asm__ volatile("lqc2 $vf2,%0" : : "m"(lights->directions[1]));
        __asm__ volatile("lqc2 $vf3,%0" : : "m"(lights->directions[2]));
        __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_003DD300[0]));
        __asm__ volatile("lqc2 $vf5,%0" : : "m"(D_003DD300[1]));
        __asm__ volatile("lqc2 $vf6,%0" : : "m"(D_003DD300[2]));
        __asm__ volatile("vmulax.xyzw ACC,$vf4,$vf1x");
        __asm__ volatile("vmadday.xyzw ACC,$vf5,$vf1y");
        __asm__ volatile("vmaddz.xyzw $vf1,$vf6,$vf1z");
        __asm__ volatile("vmulax.xyzw ACC,$vf4,$vf2x");
        __asm__ volatile("vmadday.xyzw ACC,$vf5,$vf2y");
        __asm__ volatile("vmaddz.xyzw $vf2,$vf6,$vf2z");
        __asm__ volatile("vmulax.xyzw ACC,$vf4,$vf3x");
        __asm__ volatile("vmadday.xyzw ACC,$vf5,$vf3y");
        __asm__ volatile("vmaddz.xyzw $vf3,$vf6,$vf3z");
        __asm__ volatile("sqc2 $vf1,%0" : "=m"(lights->directions[0]));
        __asm__ volatile("sqc2 $vf2,%0" : "=m"(lights->directions[1]));
        __asm__ volatile("sqc2 $vf3,%0" : "=m"(lights->directions[2]));
    }
    mat_transpose((s128 *) lights, (s128 *) lights);
    return lights;
}
