#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "effect.h"


f32 func_0018CF68(Curve *, f32);
s32 mode_current(void);
void *heap_alloc(s32, char *, s32);
void heap_free(void *, s32);
void mat_from_angles(s128 *, s128);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, u64);
Particle *particle_alloc(s32);
void func_0027ADB0(Particle *, s128, s32);

extern s128 D_003DD3C0[];
extern ParticleKind D_004D0AD0[8];
extern s128 D_004D0E60[][4];
extern s32 D_00535850;
extern Effect *D_00535854;
extern u32 D_00535878;
extern char D_00535880[];
extern s128 D_005D6AC0[];

/* matching device: the whole part of a value, without leaving the float registers (the compiler's own cast goes through
   a general register) */
static inline f32 float_trunc(f32 x) {
    f32 whole;

    __asm__ volatile("cvt.w.s %0,%1\n\tcvt.s.w %0,%0" : "=f"(whole) : "f"(x));
    return whole;
}

static inline f32 float_rest(f32 x) {
    f32 r;

    __asm__ volatile("cvt.w.s %0,%1\n\tcvt.s.w %0,%0\n\tsub.s %0,%1,%0" : "=&f"(r) : "f"(x));
    return r;
}

static inline void curve_set(Curve *curve, s32 smooth, s32 count, s32 unk8, CurveKey *keys, f32 low, f32 high) {
    curve->smooth = smooth;
    curve->count = count;
    curve->unk8 = unk8;
    curve->keys = keys;
    curve->low = low;
    curve->high = high;
}

static inline f32 curve_value(StoredCurve *stored, f32 time) {
    Curve curve;

    curve_set(&curve, stored->smooth, stored->count, stored->unk2, stored->keys, stored->low, stored->high);
    return func_0018CF68(&curve, time);
}

/* The kinds "Line" and "SprLine" */
static inline s32 is_line(EffectEmitter *self) {
    return self->pt_type == 0 || self->pt_type == 1;
}

static inline ParticleKind *kind_of(s16 kind) {
    return &D_004D0AD0[kind];
}

static inline s32 particle_size(s16 kind, s32 count) {
    return D_004D0AD0[kind].size + count * 16;
}

static inline Particle *particle_new(EffectEmitter *self) {
    s32 count = self->pt_type == 4 ? 1 : self->pt_history;

    return particle_alloc(particle_size(self->pt_type, count));
}

/* The part of its time that is over, 0 to 1 */
static inline f32 past(EffectEmitter *self) {
    f32 duration = self->life;

    return 1.0f - self->left / duration;
}

/* Messages to an emitter: 1 starts it, 2 stops it, 5 is one frame. */
s32 effect_emitter_message(EffectEmitter *self, s32 message, s128 value) {
    f32 raw, low, part;
    s32 steps, emit, started, i;
    s128 place;

    switch (message) {
    case 1:
        steps = self->pt_history - is_line(self);
        self->color_step.v = vec_scale(vec_sub(self->color2.v, self->color1.v), 1.0f / steps);
        if (self->life == 0.0f) {
            self->life = 1.0f;
        }
        self->left = self->life;
        self->waiting = 0.0f;
        self->pause = 0.0f;
        self->number = 0;
        if (self->dynamic != 0) {
            return 0;
        }
        self->state = 2;
        if (self->pt_bound[0] > 0.0f) {
            if (self->owner->has_floor) {
                self->floor = self->owner->floor;
            } else {
                VecUnion hit, normal;
                s128 start = vec_add_xyz(self->pos.v, self->owner->pos.v);
                s128 end = vec_add_xyz(start, vec_set(0.0f, -50.0f, 0.0f, 0.0f));
                s32 found = map_hit_line(vec_add(start, vec_set(0.0f, 2.9999998f, 0.0f, 0.0f)), end, &hit.v, &normal.v, 7, 0);

                if (found == 2) {
                    self->floor = hit.f[1];
                } else if (found == 1) {
                    self->floor = low_float(prot3w(start));
                } else {
                    self->floor = low_float(prot3w(end));
                }
                if (mode_current() == 0x13 || mode_current() == 0x10) {
                    self->floor = 0.0f;
                }
            }
        }
        break;
    case 2:
        self->state = 0;
        break;
    case 4:
        return 0;
    case 5:
        if (self->state == 0) {
            return 0;
        }
        raw = past(self);
        low = 0.0f;
        /* matching device: both arms are the same and are merged late. The value without limits then stays in a register of its own. */
        if (self->state > 0) {
            part = float_clamp(raw, low, 1.0f);
        } else {
            part = float_clamp(raw, low, 1.0f);
        }
        for (i = 0; i < 16; i++) {
            s32 *curves = self->owner->envelopes;
            s8 number = self->envelope[i];

            if (number) {
                f32 now = curve_value((StoredCurve *) ((u8 *) curves + curves[number]), part);

                switch (i) {
                case 0:
                    self->pos.f[0] = now;
                    break;
                case 1:
                    self->pos.f[1] = now;
                    break;
                case 2:
                    self->pos.f[2] = now;
                    break;
                case 3:
                    self->hpb.f[1] = now;
                    break;
                case 4:
                    self->hpb.f[0] = now;
                    break;
                case 5:
                    self->hpb.f[2] = now;
                    break;
                case 6:
                    self->scale.f[0] = now;
                    break;
                case 7:
                    self->scale.f[1] = now;
                    break;
                case 8:
                    self->scale.f[2] = now;
                    break;
                case 9:
                    self->angle[0] = now;
                    break;
                case 10:
                    self->angle[1] = now;
                    break;
                case 11:
                    self->birth = now;
                    break;
                case 12:
                    self->size[2] = now;
                    break;
                case 13:
                    self->blend_set[1] = now;
                    break;
                case 14:
                    self->optional1[2] = now;
                    break;
                case 15:
                    self->optional2[2] = now;
                    break;
                }
            }
        }
        mat_from_angles(self->matrix, self->hpb.v);
        emit = 0;
        self->pause -= 1.0f;
        if (self->pause <= 0.0f) {
            self->waiting += self->birth;
            emit = (s32) float_trunc(self->waiting);
            self->waiting -= emit;
            self->pause = self->pauses[0] - self->pause + random_unit() * self->pauses[1];
        }
        started = 0;
        if (self->owner->turned && self->dynamic == 0) {
            place = mat_apply(self->owner->matrix, self->pos.v);
        } else {
            place = self->pos.v;
        }
        place = vec_add_xyz(place, self->owner->pos.v);
        place = vec_add_xyz(place, self->offset.v);
        for (; emit > 0; emit--) {
            Particle *particle = particle_new(self);
            s128 at;

            self->number++;
            if (particle == NULL) {
                break;
            }
            particle->emitter = self;
            particle->number = self->number;
            particle->handler = kind_of(self->pt_type)->handler;
            at = particle->handler(particle, 1, place);
            if (!vec_equal(self->general_id[0], 0)) {
                func_0027ADB0(particle, at, 0);
            }
            started++;
        }
        self->left -= 1.0f;
        self->owner->started += started;
        if (self->left <= 0.0f) {
            self->left = 0.0f;
            effect_emitter_message(self, 2, 0);
        }
        break;
    default:
        return 0;
    }
    return 0;
}

EffectEmitter *effect_emitter_start(Effect *self, s32 i) {
    EffectEmitter *emitter = &self->emitters[i];

    emitter->owner = self;
    effect_emitter_message(emitter, 1, 0);
    return emitter;
}

/* All effects are free. */
void effects_reset(void) {
    s32 i;

    for (i = 0; i < 0x100; i++) {
        D_00535854[i].state = 0;
    }
    D_00535878 = 0;
}

/* The next effect that is free, or NULL */
Effect *effect_alloc(void) {
    s32 tries;
    u32 next = D_00535878;
    u32 i;
    Effect *entry;

    tries = 0;
    do {
        next++;
        i = next < 0x100U ? next : 0;
        next = i;
        D_00535878 = next;
        entry = D_00535854 + i;
        if (entry->state == 0) {
            return entry;
        }
        tries++;
    } while (tries < 0x100);
    return NULL;
}

typedef struct {
    s128 unk0[4];
    u8 pad40[0x1D0];
    s128 unk210[4];
} Scratchpad;

#define PAD ((Scratchpad *) 0x70003000)

static inline void vec_copy(VecUnion *from, VecUnion *to) {
    s128 v;

    __asm__ volatile("lq %0,0(%1)\n\tsq %0,0(%2)" : "=&r"(v) : "r"(from), "r"(to) : "memory");
}
static inline s128 vec_w_low(s128 v) {
    s128 r;

    __asm__("pcpyud %0,%1,$0\n\tprot3w %0,%0" : "=&r"(r) : "r"(v));
    return r;
}

/* A message to all emitters */
static inline void emitters_stop(Effect *self) {
    s32 i;

    for (i = 0; i < self->num_item; i++) {
        effect_emitter_message(&self->emitters[i], 2, 0);
    }
}

static inline void emitters_step(Effect *self) {
    s32 i;

    for (i = 0; i < self->num_item; i++) {
        if ((self->emitters + i)->dynamic == 0) {
            effect_emitter_message(self->emitters + i, 5, 0);
        }
    }
}

/* Messages to an effect: 1 starts it, 2 ends it, 5 is one frame, 0x37 starts the emitters whose time has come, 0x38 moves its time on, 0x3A starts it again. */
s32 effect_message(Effect *self, s32 message, s128 value) {
    s32 i, steps;
    f32 time, waiting;

    switch (message) {
    case 1: {
        EffectFile *stored;
        s32 count;

        self->pos.v = value;
        self->state = 2;
        stored = self->file;
        self->follow = NULL;
        self->size = self->full_size = stored->base_scale;
        self->num_loop = stored->num_loop;
        self->follow_up = NULL;
        self->unkB0 = stored->adjust_z;
        self->follow_matrix = NULL;
        self->follow_size = NULL;
        self->unk5C = 0;
        self->orient_axis = stored->orient_axis;
        self->next = 0;
        count = stored->num_item;
        self->num_item = count;
        self->unkE8 = stored->clip[0];
        self->clip = stored->clip[1];
        self->hidden = 0;
        self->started = 0;
        self->finished = 0;
        self->emitters = heap_alloc(count * sizeof(EffectEmitter), D_00535880, D_00535850);
        if (self->emitters == NULL) {
            self->state = 0;
            return 0;
        }
        {
            VecUnion *to = (VecUnion *) self->emitters;
            VecUnion *from = (VecUnion *) stored->emitters;

            for (i = self->num_item * (sizeof(EffectEmitter) / 16) - 1; i >= 0; i--) {
                vec_copy(&from[i], &to[i]);
            }
        }
        for (i = 0; i < self->num_item; i++) {
            self->emitters[i].offset.v = 0;
        }
        self->time = 0.0f;
        self->waiting = 1.0f;
        self->total_frame = stored->total_frame;
        self->offset.v = 0;
        self->part = 0.0f;
        self->steps = 0;
        self->envelopes = (s32 *) ((u8 *) stored + stored->envelopes);
        mat_identity(self->matrix);
        self->unk55 = 0x58;
        self->has_floor = 0;
        self->turned = 0;
        return 0;
    }
    case 0x3A:
        if (self->state == 0) {
            return 0;
        }
        emitters_stop(self);
        self->next = 0;
        self->time = 0.0f;
        self->num_loop = self->file->num_loop;
        self->waiting = 1.0f;
        self->part = 0.0f;
        self->steps = 0;
        self->state = 2;
        effect_message(self, 0x37, 0);
        return 0;
    case 2:
        if (self->state == 0) {
            return 0;
        }
        emitters_stop(self);
        if (self->emitters) {
            heap_free(self->emitters, D_00535850);
            self->emitters = NULL;
        }
        self->state = 0;
        break;
    case 0x37:
        if (self->state != 2) {
            return 0;
        }
        for (;;) {
            s32 next = self->next;
            EffectEmitter *emitter;

            time = self->time;
            if (next < self->num_item) {
                emitter = (EffectEmitter *) (next * sizeof(EffectEmitter) + (s32) self->emitters);
                if (emitter->frame <= time && emitter->state == 0) {
                    effect_emitter_start(self, next);
                    self->next++;
                    continue;
                }
            }
            break;
        }
        self->part = time / self->total_frame;
        return 0;
    case 5:
        self->hidden = 0;
        if (self->clip > 0.0f && vec_x(vec_length(vec_sub_xyz(D_005D6AC0[0], self->pos.v))) > self->clip) {
            self->hidden = 1;
        }
        {
            s128 seen = mat_apply(D_003DD3C0, self->pos.v);
            f32 limit = float_abs(low_float(vec_w_low(seen)) * self->unkE8);
            f32 z = low_float(pcpyud_a0(seen));
            f32 x = low_float(seen);
            f32 y = low_float(prot3w(seen));

            if (limit < -z || (z > 0.0f && (limit < float_abs(x) || limit < float_abs(y)))) {
                self->hidden = 1;
            }
        }
        if (self->state == 1) {
            self->waiting = 1.0f;
            self->steps = 1;
            emitters_step(self);
            if (self->finished >= self->started) {
                effect_message(self, 2, 0);
            }
            return 0;
        }
        waiting = self->waiting;
        steps = (s32) float_trunc(waiting);
        self->waiting = float_rest(waiting);
        self->steps = steps;
        for (; steps > 0; steps--) {
            if (self->follow_matrix == NULL && self->follow == NULL) {
                vec_add_xyz(self->pos.v, self->offset.v);
            }
            if (self->follow_matrix != NULL) {
                mat_copy(self->matrix, self->follow_matrix);
                self->pos.v = vec_add(self->follow_matrix[3], self->follow_offset);
            } else {
                if (self->follow != NULL) {
                    self->pos.v = vec_add(*self->follow, self->follow_offset);
                }
                if (self->follow_up != NULL) {
                    s128 up = *self->follow_up;

                    if (vec_x(vec_dot(vec_axis_y(), up)) == 1.0f) {
                        mat_copy((void *) 0x70003210, (void *) 0x70003000);
                    } else {
                        s128 right = vec_normalize(vec_cross(vec_axis_y(), up));
                        s128 front = vec_normalize(vec_cross(up, right));

                        PAD->unk210[0] = right;
                        PAD->unk210[1] = up;
                        PAD->unk210[2] = front;
                        PAD->unk210[3] = vec_unit_w();
                    }
                    mat_mul(self->matrix, (void *) 0x70003210, D_004D0E60[self->orient_axis]);
                }
            }
            if (self->follow_size != NULL) {
                self->size = *self->follow_size * self->full_size;
            }
            emitters_step(self);
        }
        break;
    case 0x38:
        if (self->state != 2) {
            return 0;
        }
        for (i = 0; i < self->num_item; i++) {
            self->emitters[i].drift.v = 0;
        }
        if (self->file->frame_step == 0) {
            self->time += 1.0f;
            self->waiting += 1.0f;
        } else {
            f32 speed = curve_value((StoredCurve *) ((u8 *) self->envelopes + self->envelopes[self->file->frame_step]), self->part);

            self->time += speed;
            self->waiting += speed;
        }
        if (self->time >= self->total_frame) {
            self->time = self->total_frame;
            if (self->num_loop == 0 || --self->num_loop > 0) {
                effect_message(self, 0x3A, 0);
            } else {
                self->state = 1;
            }
        }
        return 0;
    }
    return 0;
}
