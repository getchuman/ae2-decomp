#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures, see func_002EBF88. The names are guesses. */
typedef struct {
    VecUnion matrix[4];
    s128 way;
    s128 last_way;
    s128 last;
    s128 pos;
    s128 start;
    s32 flags;
    s32 effect;
    s32 kind;
    f32 unk9C, unkA0, unkA4, unkA8, unkAC, unkB0;
    s32 unkB4[3];
    s128 unkC0;
} Part; /* size 0xD0 */
typedef struct {
    u8 pad0[0x2BC];
    s32 unk2BC;
    u8 pad2C0[0x154];
    Part *parts;
    s32 unk418, unk41C, unk420, unk424;
    f32 unk428, unk42C, unk430, unk434, unk438, unk43C, unk440, unk444, unk448, unk44C;
    s32 state;
    f32 unk454, unk458;
    s32 unk45C, unk460;
    f32 unk464;
    s32 count;
    s32 unk46C;
} Object;

f32 func_001A2C40(f32); /* the cosine */
void func_001C9108(void *, f32);
s128 func_001C9B90(s128, s128, s128);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);
s32 func_001DA978(s32);
void func_002EDD40(Object *, s128);
s32 func_003357A8(void *, s128);
void func_00345CA0(s32);

typedef struct {
    u8 pad0[0x210];
    VecUnion matrix[4];
} Scratch;

#define SCRATCH ((Scratch *) 0x70003000)
#define TURNED ((VecUnion *) 0x70003210)
#define TURN ((VecUnion *) 0x70003250)

/* Moves the parts: each flies on along its way, turns around it and falls; where it hits something it bounces, and a slow one that
   lies flat stops. */
void func_002ECC38(s32 arg0, Object *self) {
    s128 size, fall, way, end;
    s128 hit, normal;
    f32 amount;
    Part *part;
    s32 i, count;

    self->unk438 *= self->unk440;
    size = vec_set(self->unk438, self->unk438, self->unk438, 1.0f);
    part = self->parts;
    count = self->count;
    for (i = 0; i < count; i++, part++) {
        f32 least, most;
        f32 speed;
        s128 pos, at, up, rest;

        if (!(part->flags & 1)) {
            continue;
        }
        if (low_float(prot3w(part->pos)) < -500.0f) {
            continue;
        }
        part->unkA4 += part->unkA0;
        part->unkA0 -= self->unk448;
        part->unkA0 = float_max(part->unkA0, 0.0f);
        fall = vec_set(0.0f, self->unk444 * 0.5f * (part->unkA8 * part->unkA8), 0.0f, 1.0f);
        part->unkA8 = float_min(part->unkA8 + 1.0f, 100.0f);
        /* matching device: set before the multiplication, so that the compiler takes both out of the loop */
        least = 0.1f;
        most = 3.1415926f;
        amount = self->unk430 * part->unkA0;
        amount = float_clamp(amount, self->unk430 * least, most);
        if (part->unkA8 <= 2.0f && part->unkA0 == 0.0f) {
            amount = 0.0f;
        }
        part->unkAC = float_mod(part->unkAC + amount, 6.2831851f);
        part->unk9C += (1.0f - part->unk9C) * 0.20000005f;
        func_003357A8(TURNED, vec_lerp(part->last_way, part->way, part->unk9C));
        mat_identity(TURN);
        func_001C9108(TURN, part->unkAC);
        mat_mul(TURNED, TURNED, TURN);
        mat_scale(TURNED, TURNED, size);
        part->last = part->pos;
        if (self->unk460 & 1) {
            way = vec_normalize(vec_add(part->way, vec_scale(part->unkC0, 0.29999999f)));
        } else {
            way = part->way;
        }
        pos = vec_add_xyz(part->start, vec_scale(way, part->unkB0));
        pos = vec_add_xyz(pos, vec_scale(way, part->unkA4));
        pos = vec_sub_xyz(pos, fall);
        if (!(self->unk2BC & 4)) {
            way = vec_with_length(vec_sub_xyz(pos, part->last), self->unk464 * 0.5f);
            end = vec_add_xyz(pos, way);
        } else {
            way = vec_with_length(vec_sub_xyz(pos, part->last), 0.1f);
            end = vec_add_xyz(pos, way);
        }
        if (self->unk2BC & 1) {
            if (func_001D3CE0(part->last, end, &hit, &normal, 7, (u32) func_001DA978(arg0)) == 2) {
                pos = vec_sub_xyz(hit, way);
                part->unkB0 = 0.0f;
                part->start = pos;
                speed = part->unkA0 * self->unk44C;
                part->unkA4 = 0.0f;
                /* matching device: the copies are read before the speed is stored */
                at = hit;
                up = normal;
                part->unkA0 = speed;
                end = vec_add_xyz(at, up);
                end = func_001C9B90(hit, end, part->last);
                rest = vec_sub_xyz(end, part->last);
                end = vec_add_xyz(end, rest);
                end = vec_normalize(vec_sub_xyz(end, hit));
                amount = float_abs(vec_x(vec_dot(end, vec_axis_y())));
                if (amount < func_001A2C40(0.0087266453f) && amount != 0.0f) {
                    if (part->unkA8 > 10.0f) {
                        part->unk9C = 0.0f;
                        part->last_way = part->way;
                        part->way = end;
                    }
                    if ((self->unk460 & 2) && !(self->unk2BC & 0x80) && self->unk46C++ < 8) {
                        part->flags = (part->flags & ~1) | 2;
                        func_00345CA0(part->effect);
                        if (self->unk43C > 0.2f) {
                            func_002EDD40(self, vec_add(pos, vec_scale(normal, 2.9999998f)));
                        }
                    }
                }
                part->unkA8 = 0.0f;
            }
        }
        SCRATCH->matrix[3].v = pos;
        part->pos = pos;
        mat_copy(part->matrix, TURNED);
    }
}
