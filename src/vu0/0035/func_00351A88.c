#include "common.h"
#include "m2c_macros.h"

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
extern s128 D_004DF310[];
extern s128 D_004DF320[];
extern s128 D_004DF330[];
extern s128 D_004DF340[];
extern s128 D_004DF370[];
extern s128 D_004DF3A0[];
extern s32 D_00535F5C;
extern u8 D_005FF440[];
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

/* Matching devices: the mode read is interleaved with packing the initial
 * multiplier using the project ppacwn helper. Empty constraints keep separate
 * copies of 1.0 and the dynamic light offsets, and two pins remain. */

s128 *func_00351E20(s128 *out, s128 position, s32 rotateToCamera) {
    VecUnion direction;
    f32 one;
    f32 initial;
    s128 pair;
    int mode;
    volatile int rotate;
    f32 innerRadius;
    f32 full;
    f32 distance;
    f32 intensity;
    s128 ambientColor;
    s128 multiplier;
    register s128 ones __asm__("$18");
    s32 flags;
    register s32 kind __asm__("$5");
    s32 haveAmbient;
    s32 offset;
    register s32 index __asm__("$22");
    void *light;
    void *ambientLight;

    haveAmbient = 0;
    rotate = rotateToCamera;
    func_00351A48(out);
    initial = 1.0f;

    pair = ppacw(initial, initial);
    multiplier = ppacwn(({ mode = D_00535F5C; pair; }), pair);
    if (mode != 1) {
        if (mode >= 2) goto checkPreset;
        if (mode != 0) goto finish;
        goto dynamic;
checkPreset:
        if (mode != 2) goto finish;
        goto preset2;
dynamic:
        {
            int attenuation;
            int lights = (int)D_005FF440;
            one = initial;
            __asm__("" : "+f"(initial));
            ones = ppacw(one, one);
            index = 0;
            attenuation = 5;
            ones = ppacw(ones, ones);
            offset = 0;
            do {
                light = (void *)(offset + (int)lights);
                if (M2C_FIELD(light, s32 *, 4) != 0) {
                    flags = M2C_FIELD(light, s32 *, 0);
                    kind = flags & 0xF;
                    if (kind == 2) goto point;
                    if (kind >= 3) goto high;
                    if (kind != 1) goto next;
                    goto direct;
high:
                    if (kind == 3) goto ambient;
                    if (kind != attenuation) goto next;
                    goto point;
direct:
                    func_00351A88((Lights *) out, M2C_FIELD(light, s128 *, 0x20), M2C_FIELD(light, s128 *, 0x30), 10.0f);
                    goto next;
ambient:
                    __asm__("" : "+r"(offset));
                    if (haveAmbient != 0) {
                        ambientLight = (void *)(offset + (int)lights);
                        if (flags & 0x100) {
                            goto setAmbient;
                        }
                    } else {
                        ambientLight = (void *)(offset + (int)lights);
                        haveAmbient = 1;
setAmbient:
                        M2C_FIELD(out, VecUnion *, 0x70).v = (s128) M2C_FIELD(ambientLight, s128 *, 0x30);
                    }
                    goto next;
point:
                    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(M2C_FIELD(light, s128 *, 0x40)));
                    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(position));
                    __asm__ volatile("vsub.xyzw $vf3,$vf1,$vf2\n\t"
                                     "vmul.xyzw $vf4,$vf3,$vf3\n\t"
                                     "vmulax.w ACC,$vf0,$vf4x\n\t"
                                     "vmadday.w ACC,$vf0,$vf4y\n\t"
                                     "vmaddz.w $vf5,$vf0,$vf4z\n\t"
                                     "vsqrt Q,$vf5w\n\tvwaitq\n\t"
                                     "vmulq.xyzw $vf5,$vf0,Q\n\t"
                                     "vaddq.xyzw $vf4,$vf0,Q\n\t"
                                     "vdiv Q,$vf0w,$vf5w\n\tvwaitq\n\t"
                                     "vmulq.xyzw $vf3,$vf3,Q");
                    __asm__ volatile("sqc2 $vf3,%0" : "=m"(direction.v));
                    __asm__ volatile("qmfc2 %0,$vf4" : "=r"(distance));
                    full = 1.0f;
                    __asm__("" : "+f"(full) : : "memory");
                    innerRadius = M2C_FIELD(light, f32 *, 8);
                    intensity = full - ((distance - innerRadius) / (M2C_FIELD(light, f32 *, 0xC) - innerRadius));
                    if (!(intensity < 0.0f)) {
                        if (intensity > full) {
                            intensity = full;
                        }
                        if (kind == attenuation) {
                            s128 factor = vec_sub(ones, vec_scale(M2C_FIELD(light, s128 *, 0x30), intensity));
                            __asm__ volatile("qmtc2 %0,$vf1" : : "r"(multiplier));
                            __asm__ volatile("qmtc2 %0,$vf2" : : "r"(factor));
                            __asm__ volatile("vmul.xyzw $vf1,$vf1,$vf2");
                            __asm__ volatile("qmfc2 %0,$vf1" : "=r"(multiplier));
                        } else {
                            direction.v = vec_scale(direction.v, intensity);
                            direction.f[3] = one;
                            func_00351A88((Lights *) out, direction.v, M2C_FIELD(light, s128 *, 0x30), distance);
                        }
                    }
                }
next:
                index += 1;
                offset += 0x50;
            } while (index < 0x60);
        }
    } else {
        func_00351A88((Lights *) out, M2C_FIELD((void *)D_004DF310, s128 *, 0), M2C_FIELD((void *)D_004DF320, s128 *, 0), 10.0f);
        M2C_FIELD(out, VecUnion *, 0x70).v = D_004DF330[0];
    }
    goto finish;
preset2:
    func_00351A88((Lights *) out, M2C_FIELD((void *)D_004DF340, s128 *, 0), M2C_FIELD((void *)D_004DF370, s128 *, 0), 10.0f);
    M2C_FIELD(out, VecUnion *, 0x70).v = D_004DF3A0[0];

finish:
    M2C_FIELD(out, VecUnion *, 0x40).v = vec_mul(M2C_FIELD(out, s128 *, 0x40), multiplier);
    M2C_FIELD(out, VecUnion *, 0x50).v = vec_mul(M2C_FIELD(out, s128 *, 0x50), multiplier);
    M2C_FIELD(out, VecUnion *, 0x60).v = vec_mul(M2C_FIELD(out, s128 *, 0x60), multiplier);
    ambientColor = vec_mul(M2C_FIELD(out, s128 *, 0x70), multiplier);
    M2C_FIELD(out, VecUnion *, 0x70).v = vec_with_w(ambientColor, 1.0f);
    __asm__("" ::: "memory");
    if (rotate != 0) {
        __asm__ volatile("lqc2 $vf1,%0" : : "m"(out[0]));
        __asm__ volatile("lqc2 $vf2,%0" : : "m"(out[1]));
        __asm__ volatile("lqc2 $vf3,%0" : : "m"(out[2]));
        __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_003DD300[0]));
        __asm__ volatile("lqc2 $vf5,%0" : : "m"(D_003DD300[1]));
        __asm__ volatile("lqc2 $vf6,%0" : : "m"(D_003DD300[2]));
        __asm__ volatile("vmulax.xyzw ACC,$vf4,$vf1x\n\t"
                         "vmadday.xyzw ACC,$vf5,$vf1y\n\t"
                         "vmaddz.xyzw $vf1,$vf6,$vf1z");
        __asm__ volatile("vmulax.xyzw ACC,$vf4,$vf2x\n\t"
                         "vmadday.xyzw ACC,$vf5,$vf2y\n\t"
                         "vmaddz.xyzw $vf2,$vf6,$vf2z");
        __asm__ volatile("vmulax.xyzw ACC,$vf4,$vf3x\n\t"
                         "vmadday.xyzw ACC,$vf5,$vf3y\n\t"
                         "vmaddz.xyzw $vf3,$vf6,$vf3z");
        __asm__ volatile("sqc2 $vf1,%0" : "=m"(out[0]));
        __asm__ volatile("sqc2 $vf2,%0" : "=m"(out[1]));
        __asm__ volatile("sqc2 $vf3,%0" : "=m"(out[2]));
    }
    mat_transpose(out, out);
    return out;
}
