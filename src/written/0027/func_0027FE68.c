#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* Names as in func_0027D180: only the particles have names in the data (D_004D0AD0), all others are guesses. */
typedef struct {
    f32 time;
    f32 value;
    f32 slope;
} CurveKey;

typedef struct {
    s32 smooth;
    s32 count;
    s32 unk8;
    f32 low;
    f32 high;
    CurveKey *keys;
    s32 unk18[5];
} Curve; /* size 0x2C: func_00327200 has two of them one after the other */

/* A curve as it is stored; the keys follow. */
typedef struct {
    s8 count;
    s8 smooth;
    s8 unk2;
    s8 unk3;
    f32 low;
    f32 high;
    s32 unkC;
    CurveKey keys[1];
} StoredCurve;

typedef struct {
    u8 pad0[0x10];
    f32 start;        /* 0x10 */
    s8 state;         /* 0x14 */
    u8 pad15;
    s8 unk16;
    s8 unk17;
    f32 duration;     /* 0x18 */
    f32 left;         /* 0x1C */
    VecUnion position; /* 0x20 */
    VecUnion angles;  /* 0x30 */
    s128 matrix[4];   /* 0x40 */
    VecUnion spread;  /* 0x80 */
    s128 unk90;
    s128 color;       /* 0xA0 */
    s128 unkB0;
    s128 step;        /* 0xC0 */
    VecUnion offset;  /* 0xD0 */
    VecUnion drift;   /* 0xE0 */
    s128 unkF0[4];
    VecUnion target;  /* 0x130 */
    s8 curves[0x20];  /* 0x140 */
    s32 texture;      /* 0x160 */
    s32 number;       /* 0x164 */
    f32 time[2];      /* 0x168 */
    struct Owner *owner;     /* 0x170 */
    s16 kind;         /* 0x174 */
    s16 blend;        /* 0x176 */
    u32 flags;        /* 0x178 */
    s32 count;        /* 0x17C */
    s16 columns;      /* 0x180 */
    s16 rows;         /* 0x182 */
    f32 rate[2];      /* 0x184 */
    s32 frames;       /* 0x18C */
    f32 waiting;      /* 0x190 */
    f32 amount;       /* 0x194 */
    f32 pause;        /* 0x198 */
    f32 pauses[2];    /* 0x19C */
    f32 size[2];      /* 0x1A4 */
    f32 growth;       /* 0x1AC */
    f32 unk1B0[2];
    f32 unk1B8;
    f32 alpha[2];     /* 0x1BC */
    f32 unk1C4;
    f32 unk1C8;
    f32 unk1CC;
    f32 bounce;       /* 0x1D0 */
    f32 unk1D4;
    f32 chance;       /* 0x1D8 */
    f32 floor;        /* 0x1DC */
    f32 angle[2];     /* 0x1E0 */
    f32 speed[2];     /* 0x1E8 */
    f32 unk1F0;
    f32 turn[2];      /* 0x1F4 */
    f32 unk1FC;
    f32 unk200[2];
    f32 unk208;
    f32 length[2];    /* 0x20C */
    f32 unk214;
    s32 unk218[2];
} Emitter;

/* An effect as it is stored: the emitters follow. */
typedef struct {
    u8 pad0[0x38];
    u8 count;         /* 0x38 */
    s8 curve;         /* 0x39: how fast the time goes */
    u8 basis;         /* 0x3A */
    u8 pad3B;
    f32 length;       /* 0x3C */
    s32 repeats;      /* 0x40: 0 without an end */
    s32 curves;       /* 0x44: the distance from here */
    f32 size;         /* 0x48 */
    f32 unk4C;
    f32 unk50;
    f32 distance;     /* 0x54 */
    u8 pad58[8];
    Emitter emitters[1]; /* 0x60 */
} StoredEffect;

typedef struct Owner {
    u8 pad0[0x10];
    VecUnion position; /* 0x10 */
    u8 pad20[0x30];
    StoredEffect *stored; /* 0x50 */
    s8 state;         /* 0x54: 2 goes on, 1 waits for the last particles */
    s8 unk55;
    s8 basis;         /* 0x56 */
    s8 steps;         /* 0x57 */
    s8 unk58;
    s8 unk59;
    s8 hidden;        /* 0x5A */
    s32 unk5C;
    s128 matrix[4];   /* 0x60 */
    VecUnion offset;  /* 0xA0 */
    f32 unkB0;
    s32 repeats;      /* 0xB4 */
    s32 started;      /* 0xB8 */
    s32 finished;     /* 0xBC */
    s16 count;        /* 0xC0 */
    s16 next;         /* 0xC2 */
    Emitter *emitters; /* 0xC4 */
    s32 *curves;      /* 0xC8 */
    f32 floor;        /* 0xCC */
    f32 time;         /* 0xD0 */
    f32 waiting;      /* 0xD4 */
    f32 length;       /* 0xD8 */
    f32 part;         /* 0xDC */
    f32 size;         /* 0xE0 */
    f32 full_size;    /* 0xE4 */
    f32 unkE8;
    f32 distance;     /* 0xEC */
    s128 *follow;     /* 0xF0 */
    s128 *up;         /* 0xF4 */
    s128 *follow_matrix; /* 0xF8 */
    f32 *follow_size; /* 0xFC */
    s128 unk100;
} Owner;

typedef struct Particle Particle;
struct Particle {
    u8 pad0[8];
    s32 active;       /* 0x08 */
    s128 (*handler)(Particle *, s32, s128); /* 0x0C */
    u8 pad10[0x30];
    Emitter *emitter; /* 0x40 */
    u8 pad44[0x1C];
    u16 number;       /* 0x60 */
};

/* What a kind of particle needs */
typedef struct {
    char name[16];
    s32 size;         /* 0x10: without the places */
    s32 unk14;
    s128 (*handler)(Particle *, s32, s128); /* 0x18 */
    s32 unk1C;
} Kind;

f32 func_0018CF68(Curve *, f32);
s32 func_0019BB00(void);
void *func_001A3868(s32, char *, s32);
void func_001A3BC0(void *, s32);
void func_001C93B8(s128 *, s128);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);
Particle *func_0027A238(s32);
void func_0027ADB0(Particle *, s128, s32);

extern s128 D_003DD3C0[];
extern Kind D_004D0AD0[8];
extern s128 D_004D0E60[][4];
extern s32 D_00535850;
extern Owner *D_00535854;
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
static inline s32 is_line(Emitter *self) {
    return self->kind == 0 || self->kind == 1;
}

static inline Kind *kind_of(s16 kind) {
    return &D_004D0AD0[kind];
}

static inline s32 particle_size(s16 kind, s32 count) {
    return D_004D0AD0[kind].size + count * 16;
}

static inline Particle *particle_new(Emitter *self) {
    s32 count = self->kind == 4 ? 1 : self->count;

    return func_0027A238(particle_size(self->kind, count));
}

/* The part of its time that is over, 0 to 1 */
static inline f32 past(Emitter *self) {
    f32 duration = self->duration;

    return 1.0f - self->left / duration;
}

/* Messages to an emitter: 1 starts it, 2 stops it, 5 is one frame. */
s32 func_0027FE68(Emitter *self, s32 message, s128 value) {
    f32 raw, low, part;
    s32 steps, emit, started, i;
    s128 place;

    switch (message) {
    case 1:
        steps = self->count - is_line(self);
        self->step = vec_scale(vec_sub(self->unkB0, self->color), 1.0f / steps);
        if (self->duration == 0.0f) {
            self->duration = 1.0f;
        }
        self->left = self->duration;
        self->waiting = 0.0f;
        self->pause = 0.0f;
        self->number = 0;
        if (self->unk16 != 0) {
            return 0;
        }
        self->state = 2;
        if (self->bounce > 0.0f) {
            if (self->owner->unk58) {
                self->floor = self->owner->floor;
            } else {
                VecUnion hit, normal;
                s128 start = vec_add_xyz(self->position.v, self->owner->position.v);
                s128 end = vec_add_xyz(start, vec_set(0.0f, -50.0f, 0.0f, 0.0f));
                s32 found = func_001D3CE0(vec_add(start, vec_set(0.0f, 2.9999998f, 0.0f, 0.0f)), end, &hit.v, &normal.v, 7, 0);

                if (found == 2) {
                    self->floor = hit.f[1];
                } else if (found == 1) {
                    self->floor = low_float(prot3w(start));
                } else {
                    self->floor = low_float(prot3w(end));
                }
                if (func_0019BB00() == 0x13 || func_0019BB00() == 0x10) {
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
            s32 *curves = self->owner->curves;
            s8 number = self->curves[i];

            if (number) {
                f32 now = curve_value((StoredCurve *) ((u8 *) curves + curves[number]), part);

                switch (i) {
                case 0:
                    self->position.f[0] = now;
                    break;
                case 1:
                    self->position.f[1] = now;
                    break;
                case 2:
                    self->position.f[2] = now;
                    break;
                case 3:
                    self->angles.f[1] = now;
                    break;
                case 4:
                    self->angles.f[0] = now;
                    break;
                case 5:
                    self->angles.f[2] = now;
                    break;
                case 6:
                    self->spread.f[0] = now;
                    break;
                case 7:
                    self->spread.f[1] = now;
                    break;
                case 8:
                    self->spread.f[2] = now;
                    break;
                case 9:
                    self->angle[0] = now;
                    break;
                case 10:
                    self->angle[1] = now;
                    break;
                case 11:
                    self->amount = now;
                    break;
                case 12:
                    self->growth = now;
                    break;
                case 13:
                    self->alpha[1] = now;
                    break;
                case 14:
                    self->unk208 = now;
                    break;
                case 15:
                    self->unk214 = now;
                    break;
                }
            }
        }
        func_001C93B8(self->matrix, self->angles.v);
        emit = 0;
        self->pause -= 1.0f;
        if (self->pause <= 0.0f) {
            self->waiting += self->amount;
            emit = (s32) float_trunc(self->waiting);
            self->waiting -= emit;
            self->pause = self->pauses[0] - self->pause + random_unit() * self->pauses[1];
        }
        started = 0;
        if (self->owner->unk59 && self->unk16 == 0) {
            place = mat_apply(self->owner->matrix, self->position.v);
        } else {
            place = self->position.v;
        }
        place = vec_add_xyz(place, self->owner->position.v);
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
            particle->handler = kind_of(self->kind)->handler;
            at = particle->handler(particle, 1, place);
            if (!vec_equal(self->unkF0[0], 0)) {
                func_0027ADB0(particle, at, 0);
            }
            started++;
        }
        self->left -= 1.0f;
        self->owner->started += started;
        if (self->left <= 0.0f) {
            self->left = 0.0f;
            func_0027FE68(self, 2, 0);
        }
        break;
    default:
        return 0;
    }
    return 0;
}

Emitter *func_00280488(Owner *self, s32 i) {
    Emitter *emitter = &self->emitters[i];

    emitter->owner = self;
    func_0027FE68(emitter, 1, 0);
    return emitter;
}

/* All effects are free. */
void func_002804D0(void) {
    s32 i;

    for (i = 0; i < 0x100; i++) {
        D_00535854[i].state = 0;
    }
    D_00535878 = 0;
}

/* The next effect that is free, or NULL */
Owner *func_00280500(void) {
    s32 tries;
    u32 next = D_00535878;
    u32 i;
    Owner *entry;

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
static inline void emitters_stop(Owner *self) {
    s32 i;

    for (i = 0; i < self->count; i++) {
        func_0027FE68(&self->emitters[i], 2, 0);
    }
}

static inline void emitters_step(Owner *self) {
    s32 i;

    for (i = 0; i < self->count; i++) {
        if ((self->emitters + i)->unk16 == 0) {
            func_0027FE68(self->emitters + i, 5, 0);
        }
    }
}

/* Messages to an effect: 1 starts it, 2 ends it, 5 is one frame, 0x37 starts the emitters whose time has come, 0x38 moves its time on, 0x3A starts it again. */
s32 func_00280560(Owner *self, s32 message, s128 value) {
    s32 i, steps;
    f32 time, waiting;

    switch (message) {
    case 1: {
        StoredEffect *stored;
        s32 count;

        self->position.v = value;
        self->state = 2;
        stored = self->stored;
        self->follow = NULL;
        self->size = self->full_size = stored->size;
        self->repeats = stored->repeats;
        self->up = NULL;
        self->unkB0 = stored->unk4C;
        self->follow_matrix = NULL;
        self->follow_size = NULL;
        self->unk5C = 0;
        self->basis = stored->basis;
        self->next = 0;
        count = stored->count;
        self->count = count;
        self->unkE8 = stored->unk50;
        self->distance = stored->distance;
        self->hidden = 0;
        self->started = 0;
        self->finished = 0;
        self->emitters = func_001A3868(count * sizeof(Emitter), D_00535880, D_00535850);
        if (self->emitters == NULL) {
            self->state = 0;
            return 0;
        }
        {
            VecUnion *to = (VecUnion *) self->emitters;
            VecUnion *from = (VecUnion *) stored->emitters;

            for (i = self->count * (sizeof(Emitter) / 16) - 1; i >= 0; i--) {
                vec_copy(&from[i], &to[i]);
            }
        }
        for (i = 0; i < self->count; i++) {
            self->emitters[i].offset.v = 0;
        }
        self->time = 0.0f;
        self->waiting = 1.0f;
        self->length = stored->length;
        self->offset.v = 0;
        self->part = 0.0f;
        self->steps = 0;
        self->curves = (s32 *) ((u8 *) stored + stored->curves);
        mat_identity(self->matrix);
        self->unk55 = 0x58;
        self->unk58 = 0;
        self->unk59 = 0;
        return 0;
    }
    case 0x3A:
        if (self->state == 0) {
            return 0;
        }
        emitters_stop(self);
        self->next = 0;
        self->time = 0.0f;
        self->repeats = self->stored->repeats;
        self->waiting = 1.0f;
        self->part = 0.0f;
        self->steps = 0;
        self->state = 2;
        func_00280560(self, 0x37, 0);
        return 0;
    case 2:
        if (self->state == 0) {
            return 0;
        }
        emitters_stop(self);
        if (self->emitters) {
            func_001A3BC0(self->emitters, D_00535850);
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
            Emitter *emitter;

            time = self->time;
            if (next < self->count) {
                emitter = (Emitter *) (next * sizeof(Emitter) + (s32) self->emitters);
                if (emitter->start <= time && emitter->state == 0) {
                    func_00280488(self, next);
                    self->next++;
                    continue;
                }
            }
            break;
        }
        self->part = time / self->length;
        return 0;
    case 5:
        self->hidden = 0;
        if (self->distance > 0.0f && vec_x(vec_length(vec_sub_xyz(D_005D6AC0[0], self->position.v))) > self->distance) {
            self->hidden = 1;
        }
        {
            s128 seen = mat_apply(D_003DD3C0, self->position.v);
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
                func_00280560(self, 2, 0);
            }
            return 0;
        }
        waiting = self->waiting;
        steps = (s32) float_trunc(waiting);
        self->waiting = float_rest(waiting);
        self->steps = steps;
        for (; steps > 0; steps--) {
            if (self->follow_matrix == NULL && self->follow == NULL) {
                vec_add_xyz(self->position.v, self->offset.v);
            }
            if (self->follow_matrix != NULL) {
                mat_copy(self->matrix, self->follow_matrix);
                self->position.v = vec_add(self->follow_matrix[3], self->unk100);
            } else {
                if (self->follow != NULL) {
                    self->position.v = vec_add(*self->follow, self->unk100);
                }
                if (self->up != NULL) {
                    s128 up = *self->up;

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
                    mat_mul(self->matrix, (void *) 0x70003210, D_004D0E60[self->basis]);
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
        for (i = 0; i < self->count; i++) {
            self->emitters[i].drift.v = 0;
        }
        if (self->stored->curve == 0) {
            self->time += 1.0f;
            self->waiting += 1.0f;
        } else {
            f32 speed = curve_value((StoredCurve *) ((u8 *) self->curves + self->curves[self->stored->curve]), self->part);

            self->time += speed;
            self->waiting += speed;
        }
        if (self->time >= self->length) {
            self->time = self->length;
            if (self->repeats == 0 || --self->repeats > 0) {
                func_00280560(self, 0x3A, 0);
            } else {
                self->state = 1;
            }
        }
        return 0;
    }
    return 0;
}
