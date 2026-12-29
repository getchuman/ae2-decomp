#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground.h"
#include "float_minmax.h"

s32 func_00192278(s128, s128, s128, f32, s128);
/* Matching device: the inline wrapper keeps the effect arguments in their original order. */
static inline s32 func_00192278_inline(s128 a0, s128 a1, s128 a2, s128 a3, f32 a4) { return func_00192278(a0, a1, a2, a4, a3); }
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
s32 func_00208700(s32, s32);
void *func_002087A8(void *);

extern s128 D_004E65D0;
extern s128 D_004E65E0;
extern s128 D_004E65F0;

/* matching device: vec_scale in five statements instead of three. The compiler counts statements when it gives out registers, and
   here it needs a higher count; what the original has instead is not known. */
static inline s128 vec_scale_steps(s128 a, f32 b) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(b));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

s32 func_00111520(s32 arg0) {
    s128 hit, normal;
    s32 self = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 parts = func_001FE690(self);
    s32 body = func_001FE678(self);
    s32 owner = func_001FE630(self);
    s128 pos = func_00207D60(body);
    s128 dir = func_00207D78(body);
    s128 target, name;
    s32 first;
    s32 out, duration, start, mid, end, span, frames, effect;

    M2C_FIELD(work, s128 *, 0) = pos;
    target = vec_add(pos, vec_scale_steps(dir, 600.0f));
    out = work + 0x20;
    target = func_00202818(owner, pos, target, out ? out : (s32) &hit, (s32) &normal);
    M2C_FIELD(work, s128 *, 0x10) = find_ground(target, 35.0f);
    duration = func_00208480(body, D_004E65D0);
    start = func_00208700(body, 0);
    mid = func_00208700(body, 1);
    end = func_00208700(body, 2);
    {
        f32 distance = vec_x(vec_distance(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10)));
        span = end - start;
        frames = (s32) float_sqrt(distance * 66.66667f);
    }
    M2C_FIELD(work, s32 *, 0x30) = mid + frames - span;
    M2C_FIELD(work, s32 *, 0x2C) = mid;
    M2C_FIELD(work, s32 *, 0x28) = start;
    M2C_FIELD(work, s32 *, 0x34) = start + frames;
    M2C_FIELD(work, s32 *, 0x38) = duration + frames - span;
    M2C_FIELD(work, s32 *, 0x24) = frames;
    target = mat_apply(func_002087A8(M2C_FIELD(parts, void **, 0x28)), vec_unit_w());
    dir = mat_apply(func_002087A8(M2C_FIELD(parts, void **, 0x28)), vec_axis_z());
    first = func_00192278_inline(D_004E65E0, target, dir, (s128) 0, 1.0f);
    M2C_FIELD(work, s32 *, 0x40) = first;
    name = D_004E65F0;
    {
        s128 up = vec_axis_y();
        /* Matching device: load the scale in f12 before preparing the position and flags. */
        register f32 size __asm__("$f12") = 1.0f;
        effect = func_00192278_inline(name, pos, up, (s128) 0, size);
    }
    M2C_FIELD(work, s32 *, 0x3C) = 0;
    M2C_FIELD(work, s32 *, 0x44) = effect;
    return 1;
}
