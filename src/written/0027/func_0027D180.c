#include "vu0_clip.h"
#include "vu0.h"
#include "gs_packet.h"
#include "globals/D_003DD270.h"
#include "float_minmax.h"

/* The handler table in the data (D_004D0AD0) gives the names "Line" (also "Model"), "SprLine", "Sprite", "SpriteY", "Cylinder" and
   "EmitConst". All other names are guesses. */
typedef struct {
    VecUnion position, texture, color;
} Corner;

typedef struct {
    u8 pad0[0x10];
    s128 position; /* 0x10 */
    u8 pad20[0x39];
    s8 unk59;
    u8 pad5A[6];
    s128 matrix[4]; /* 0x60 */
    u8 padA0[0x10];
    f32 unkB0;
    u8 padB4[4];
    s32 started;      /* 0xB8 */
    s32 finished;     /* 0xBC */
    u8 padC0[0x20];
    f32 scale; /* 0xE0 */
} Owner;

typedef struct {
    u8 pad0[0x14];
    s8 unk14;
    u8 pad15;
    s8 unk16;
    s8 unk17;
    f32 unk18;
    f32 unk1C;
    VecUnion position; /* 0x20 */
    u8 pad30[0x10];
    s128 matrix[4];   /* 0x40 */
    s128 spread;      /* 0x80 */
    s128 unk90;
    VecUnion color;   /* 0xA0 */
    VecUnion unkB0;
    VecUnion step;    /* 0xC0 */
    s128 offset;      /* 0xD0 */
    s128 drift;       /* 0xE0 */
    s128 unkF0[4];
    VecUnion target;  /* 0x130 */
    u8 pad140[0x20];
    s32 texture;      /* 0x160 */
    u8 pad164[4];
    f32 time[2];      /* 0x168 */
    Owner *owner;     /* 0x170 */
    s16 unk174;
    s16 blend;        /* 0x176 */
    u32 flags;        /* 0x178 */
    s32 count;        /* 0x17C */
    s16 columns;      /* 0x180 */
    s16 rows;         /* 0x182 */
    f32 rate[2];      /* 0x184 */
    s32 frames;       /* 0x18C */
    f32 unk190;
    u8 pad194[4];
    f32 unk198;
    u8 pad19C[8];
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
} Emitter;

typedef struct Particle Particle;
struct Particle {
    u8 pad0[8];
    s32 active;       /* 0x08 */
    s128 (*handler)(Particle *, s32, s128); /* 0x0C */
    VecUnion speed;   /* 0x10 */
    s128 unk20;
    VecUnion position; /* 0x30 */
    Emitter *emitter; /* 0x40 */
    s32 time;         /* 0x44 */
    f32 size;         /* 0x48 */
    f32 unk4C;
    f32 alpha;        /* 0x50 */
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u16 unk60;
    u8 count;         /* 0x62 */
    u8 last;          /* 0x63 */
    f32 unk64;
    u8 pad68[0xC];
    f32 angle;        /* 0x74 */
    f32 turn;         /* 0x78 */
    f32 frames;       /* 0x7C */
    f32 frame;        /* 0x80 */
    f32 rate;         /* 0x84 */
    f32 wave[2];      /* 0x88 */
    VecUnion places[1]; /* 0x90 */
};

/* The same for the function 0027A9E8, from 0x70 on with other values */
typedef struct {
    u8 pad0[8];
    s32 active;       /* 0x08 */
    s128 (*handler)(Particle *, s32, s128); /* 0x0C */
    VecUnion speed;   /* 0x10 */
    s128 unk20;
    VecUnion position; /* 0x30 */
    Emitter *emitter; /* 0x40 */
    s32 time;         /* 0x44 */
    f32 size;         /* 0x48 */
    f32 unk4C;
    f32 alpha;        /* 0x50 */
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[0x10];
    Emitter *child;   /* 0x70 */
    u8 pad74[8];
    s32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
    VecUnion places[1]; /* 0x90 */
} Carrier;

/* What a kind of particle needs */
typedef struct {
    char name[16];
    s32 size;         /* 0x10: without the places */
    s32 unk14;
    s128 (*handler)(Particle *, s32, s128); /* 0x18 */
    s32 unk1C;
} Kind;

extern Kind D_004D0AD0[8];

/* The same for the function 0027EC08, from 0x68 on with other values */
typedef struct {
    u8 pad0[8];
    s32 active;       /* 0x08 */
    s128 (*handler)(Particle *, s32, s128); /* 0x0C */
    VecUnion speed;   /* 0x10 */
    s128 unk20;
    VecUnion position; /* 0x30 */
    Emitter *emitter; /* 0x40 */
    s32 time;         /* 0x44 */
    f32 size;         /* 0x48 */
    f32 unk4C;
    f32 alpha;        /* 0x50 */
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[2];
    u8 count;         /* 0x62 */
    u8 last;          /* 0x63 */
    u8 pad64[4];
    f32 length;       /* 0x68 */
    u8 pad6C[4];
    f32 angle;        /* 0x70 */
    f32 turn;         /* 0x74 */
    u8 pad78[8];
    s128 direction;   /* 0x80 */
    VecUnion places[1]; /* 0x90 */
} Cylinder;

/* The same for the function 0027B018, from 0x64 on with other values */
typedef struct {
    u8 pad0[8];
    s32 active;       /* 0x08 */
    s128 (*handler)(Particle *, s32, s128); /* 0x0C */
    VecUnion speed;   /* 0x10 */
    s128 unk20;
    VecUnion position; /* 0x30 */
    Emitter *emitter; /* 0x40 */
    s32 time;         /* 0x44 */
    f32 size;         /* 0x48 */
    f32 unk4C;
    f32 alpha;        /* 0x50 */
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[2];
    u8 count;         /* 0x62 */
    u8 last;          /* 0x63 */
    f32 width;        /* 0x64 */
    u8 pad68[8];
    f32 noise;        /* 0x70 */
    u8 pad74[0xC];
    VecUnion places[2]; /* 0x80 */
} Trail;

/* Matrices in the scratchpad */
typedef struct {
    u8 pad0[0x210];
    s128 place[4];    /* 0x210 */
    s128 turned[4];   /* 0x250 */
    s128 scale[4];    /* 0x290 */
    s128 step[4];     /* 0x2D0 */
} Matrices;

#define MATRICES ((Matrices *) 0x70003000)
#define CORNERS ((Corner *) 0x70001000)
#define ENTRY(packet) ((GsEntry *) (packet))

s128 func_003533D0(s32);
extern s128 D_004D0DA0[], D_004D0DE0[];
void func_001C9178(void *, f32);
Emitter *func_00281150(Owner *, s128);
void func_001C9108(void *, f32);
void func_001C9AF0(void *, s128, s128);
void func_0027A368(Particle *);
void *func_0027A238(s32);
s32 func_0019BB00(void);
s32 func_0027FE68(Emitter *, s32, s128);
s32 func_0034A5C8(void);
f32 func_001A2C40(f32);
void func_001C91E8(void *, f32);

extern s128 D_004D0D20[], D_004D0D60[];
extern s128 D_003DD340[4], D_004D0E20[];
extern s64 D_004D0BD0[];
extern s32 D_00535864;

/* As triangles_start, but the packet goes to the front of its place in the list, whatever is there. */
static inline void triangles_start_front(Triangles *packet, s128 texture, Entry *list) {
    Entry *entry, *at;
    s32 far, i;
    u32 next;

    packet->texture = texture;
    packet->link.v = 0;
    far = VU0_VALUE(0xC)->w;
    if (far > 0xFFFFFF) {
        far = 0xFFFFFF;
    }
    packet->link.link.depth = far;
    packet->link.link.tag = 0x20000000;
    __asm__ volatile("sync\n\tvnop\n\tvcallms 0x1B8" : :);
    entry = (Entry *) UNCACHED(packet);
    i = entry->link.depth >> 12;
    i = 0xFFE - i;
    if (i <= 0) {
        i = 1;
    } else if (i >= 0xFFF) {
        i = 0xFFE;
    }
    at = &list[i];
    next = at->link.next;
    at->link.next = PHYSICAL(entry);
    entry->link.next = PHYSICAL(next);
}

/* v with another w. As vec_with_w, but the upper half stays in one register. */
static inline s128 vec_with_new_w(s128 v, f32 w) {
    s128 high;
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(v), "r"(w));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

/* 0, 1, 0, 0 */
static inline s128 vec_unit_y(void) {
    s128 r = vec_unit_w();

    __asm__ volatile("pcpyud %0,%0,$0" : "=r"(r) : "0"(r));
    return r;
}

/* a random number in a range */
#define RANDOM_IN(x, range) { f32 r = random_unit(); x = ((range)[1] - (range)[0]) * r + (range)[0]; }

/* The change for each frame is given as a factor for ten frames. */
#define FACTOR(x) (((x) - 1.0f) * 0.1f + 1.0f)

/* Starts a particle at a place, for the emitter that belongs to an event of the first one. */
void func_0027ADB0(Particle *self, s128 place, s32 event) {
    Emitter *emitter = self->emitter;
    VecUnion name;
    Emitter *child;
    Particle *particle;

    name.v = emitter->unkF0[event];
    child = func_00281150(emitter->owner, name.v);
    if (child != NULL) {
        particle = func_0027A238(D_004D0AD0[7].size + emitter->count * 16);
        if (particle != NULL) {
            child->owner = emitter->owner;
            particle->emitter = child;
            particle->unk60 = self->unk60;
            particle->handler = D_004D0AD0[7].handler;
            particle->handler(particle, 1, place);
            particle->emitter = emitter;
            emitter->owner->started++;
        }
    }
}

/* Lets a particle bounce on the floor. When it is still too fast it ends; then the result is 1. */
static inline s32 particle_bounce(Particle *self, Emitter *emitter, VecUnion *place) {
    if (emitter->bounce > 0.0f) {
        f32 base = self->position.f[1];

        if (place->f[1] + base <= emitter->floor) {
            place->f[1] = emitter->floor - base;
            self->speed.f[1] *= -emitter->bounce;
            if (self->speed.f[1] > emitter->unk1D4) {
                if (!vec_equal(emitter->unkF0[2], 0) && random_unit() < emitter->chance) {
                    func_0027ADB0(self, place->v, 2);
                }
                self->handler(self, 2, 0);
                return 1;
            }
        }
    }
    return 0;
}

/* Starts a particle: its time, a random direction within the spread of the emitter, its speed and how it appears and fades. */
void func_0027A3F0(Particle *self, s128 data, VecUnion *places) {
    VecUnion position;
    VecUnion direction;
    s128 turn[4];
    s128 tilt[4];
    s128 scaled[4];
    Emitter *emitter;
    Owner *owner;
    f32 value;
    f32 peak;
    s32 count;
    s32 i;

    self->active = 2;
    emitter = self->emitter;
    RANDOM_IN(self->time, emitter->time);
    if (self->time <= 0) {
        self->time = 1;
    }
    self->count = emitter->count;
    self->last = 0;
    func_001C9178(turn, random_unit() * 3.1415926f * 2.0f);
    RANDOM_IN(value, emitter->angle);
    func_001C9108(tilt, value);
    mat_scale(scaled, (void *) 0x70003000, emitter->spread);
    mat_mul(turn, turn, tilt);
    mat_mul(turn, scaled, turn);
    mat_mul(turn, emitter->matrix, turn);
    owner = emitter->owner;
    if (owner->unk59 != 0 && emitter->unk16 == 0) {
        mat_mul(turn, owner->matrix, turn);
    }
    direction.v = mat_apply(turn, vec_set(0.0f, 1.0f, 0.0f, 1.0f));
    self->position.v = emitter->owner->position;
    position.v = vec_sub_xyz(vec_add_xyz(direction.v, data), self->position.v);
    position.v = vec_with_new_w(position.v, 1.0f);
    count = emitter->unk174 == 4 ? 1 : self->count;
    for (i = 0; i < count; i++) {
        places[i].v = position.v;
    }
    RANDOM_IN(value, emitter->speed);
    self->speed.v = vec_scale(vec_normalize(direction.v), value);
    self->unk20 = emitter->unk90;
    RANDOM_IN(self->alpha, emitter->alpha);
    self->unk54 = (f32) self->time * (1.0f - emitter->unk1CC);
    if (emitter->unk1CC <= 0.0f) {
        self->unk58 = 0.0f;
        peak = self->alpha;
    } else {
        peak = float_clamp(self->alpha * emitter->unk1C4, 0.0f, 2.0f);
        self->unk58 = (peak - self->alpha) / ((f32) self->time - self->unk54);
    }
    if (emitter->unk1CC >= 1.0f) {
        self->unk5C = 0.0f;
    } else {
        value = float_clamp(self->alpha * emitter->unk1C8, 0.0f, 2.0f);
        self->unk5C = (value - peak) / self->unk54;
    }
}

/* Ends a particle when its time is over or it has become too small. */
static inline void particle_end(Particle *self, Emitter *emitter, VecUnion *place) {
    if (--self->time <= 0 || self->size <= 0.0f) {
        if (self->time <= 0 && !vec_equal(emitter->unkF0[3], 0)) {
            func_0027ADB0(self, place->v, 3);
        }
        self->handler(self, 2, 0);
    }
}

/* The particle "EmitConst": it is not drawn itself but carries another emitter along. */
s128 func_0027A9E8(Carrier *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;

    switch (message) {
    case 1: {
        Emitter *child = func_00281150(emitter->owner, emitter->unkF0[1]);

        if (child == NULL) {
            self->child = NULL;
            break;
        }
        if (child->unk16 == 0) {
            func_0019BB00();
        }
        self->child = child;
        func_0027A3F0((Particle *) self, data, self->places);
        self->unk80 = self->unk84 = (f32) self->time + 1.0f;
        self->unk88 = 0.0f;
        self->unk8C = child->unk198;
        self->size = 1.0f;
        return self->places[0].v;
    }
    case 5:
        if (self->active == 0) {
            return 0;
        }
        if (self->time < self->unk54) {
            self->alpha += self->unk5C;
        } else {
            self->alpha += self->unk58;
        }
        self->alpha = float_clamp(self->alpha, 0.0f, 2.0f);
        {
            VecUnion *place = self->places;

            place->v = vec_add_xyz(place->v, self->speed.v);
        }
        self->position.v = vec_add_xyz(self->position.v, emitter->drift);
        self->speed.v = vec_scale(self->speed.v, FACTOR(emitter->unk1F0));
        self->speed.v = vec_add_xyz(self->speed.v, self->unk20);
        if (particle_bounce((Particle *) self, emitter, self->places)) {
            return 0;
        }
        if (--self->time <= 0 || self->size <= 0.0f) {
            self->handler((Particle *) self, 2, 0);
            return 0;
        }
        if (self->child != NULL) {
            Emitter *child = self->child;
            s128 position = child->position.v;

            child->position.v = vec_add(position, self->places[0].v);
            child->unk14 = 2;
            child->unk190 = self->unk88;
            child->unk198 = self->unk8C;
            child->unk18 = self->unk80;
            child->unk1C = self->unk84;
            func_0027FE68(child, 5, 0);
            child->unk14 = 0;
            child->position.v = position;
            self->unk88 = child->unk190;
            self->unk8C = child->unk198;
        }
        return 0;
    case 4:
        return 0;
    case 2:
        self->active = 0;
        emitter->owner->finished++;
        func_0027A368((Particle *) self);
        break;
    }
    return 0;
}

/* The last entry of the table, without a name: it carries the emitter that func_0027ADB0 gives it, until that has ended. */
s128 func_0027AE88(Carrier *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;

    switch (message) {
    case 1:
        self->places[0].v = data;
        self->unk7C = 2;
        self->child = emitter;
        self->unk80 = emitter->unk18;
        self->unk84 = emitter->unk1C;
        self->unk88 = 0.0f;
        self->unk8C = emitter->unk198;
        self->size = 1.0f;
        return 0;
    case 5:
        if (self->active == 0) {
            return 0;
        }
        if (self->child != NULL) {
            Emitter *child = self->child;
            s128 position = child->position.v;

            child->position.v = vec_add_xyz(position, self->places[0].v);
            child->unk14 = self->unk7C;
            child->unk18 = self->unk80;
            child->unk1C = self->unk84;
            child->unk190 = self->unk88;
            child->unk198 = self->unk8C;
            func_0027FE68(child, 5, 0);
            child->position.v = position;
            self->unk7C = child->unk14;
            self->unk80 = child->unk18;
            self->unk84 = child->unk1C;
            self->unk88 = child->unk190;
            self->unk8C = child->unk198;
            if (self->unk7C == 0) {
                self->handler((Particle *) self, 2, 0);
            }
        }
        return 0;
    case 4:
        return 0;
    case 2:
        self->active = 0;
        emitter->owner->finished++;
        func_0027A368((Particle *) self);
        break;
    }
    return 0;
}

/* The particle "Sprite": a square that always faces the camera, with the places it had before. */
s128 func_0027D180(Particle *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;
    Owner *owner = emitter->owner;

    switch (message) {
    case 1:
        func_0027A3F0(self, data, self->places);
        {
            f32 r = random_unit();

            self->size = ((emitter->size[1] - emitter->size[0]) * r + emitter->size[0]) * 10.0f;
        }
        RANDOM_IN(self->unk4C, emitter->unk1B0);
        if (emitter->turn[0] == 0.0f && emitter->turn[1] == 0.0f) {
            self->turn = self->angle = 0.0f;
        } else {
            self->angle = random_unit() * 6.2831851f;
            RANDOM_IN(self->turn, emitter->turn);
        }
        self->frames = emitter->columns * emitter->rows;
        if (emitter->frames <= 0) {
            RANDOM_IN(self->rate, emitter->rate);
            self->frame = self->frames * random_unit();
        } else {
            f32 times = (f32) self->time / emitter->frames;

            if (times <= 0.0f) {
                times = 1.0f;
            }
            self->frame = 0.0f;
            self->rate = self->frames / times;
        }
        self->frame = float_mod(self->frame - self->rate, self->frames);
        RANDOM_IN(self->unk64, emitter->unk200);
        return self->places[0].v;
    case 5: {
        s128 place;

        if (self->active == 0) {
            return 0;
        }
        self->size = self->size * FACTOR(emitter->growth) + self->unk4C;
        self->unk4C *= emitter->unk1B8;
        self->unk64 *= FACTOR(emitter->unk208);
        if (self->time < self->unk54) {
            self->alpha += self->unk5C;
        } else {
            self->alpha += self->unk58;
        }
        self->alpha = float_clamp(self->alpha, 0.0f, 2.0f);
        self->angle += self->turn;
        self->turn *= emitter->unk1FC;
        self->frame = float_mod(self->frame + self->rate, self->frames);
        if (emitter->unk208 > 0.0f) {
            self->wave[0] = random_unit();
            self->wave[1] = random_unit();
        }
        {
            VecUnion *places = self->places;

            s128 speed;

            place = places[self->last].v;
            speed = self->speed.v;
            self->last = (self->last + 1) % self->count;
            places[self->last].v = vec_add_xyz(place, speed);
        }
        self->position.v = vec_add_xyz(self->position.v, emitter->drift);
        self->speed.v = vec_scale(self->speed.v, FACTOR(emitter->unk1F0));
        self->speed.v = vec_add_xyz(self->speed.v, self->unk20);
        if (particle_bounce(self, emitter, &self->places[self->last])) {
            return 0;
        }
        particle_end(self, emitter, &self->places[self->last]);
        return 0;
    }
    case 2:
        self->active = 0;
        owner->finished++;
        func_0027A368(self);
        break;
    case 4: {
        s128 m[4];
        s128 turn[4];
        s128 scale[4];
        VecUnion half;
        s128 size;
        Entry *list = func_00352DE8(1);
        Corner *corners;
        Triangles *packet;
        s128 color, step;
        s32 i, index;

        if (self->active == 0) {
            return 0;
        }
        if ((u32) func_0034A5C8() < self->count * 0x60 + 0x4000) {
            D_00535864 = 1;
            return 0;
        }
        packet = func_0034A510();
        corners = CORNERS;
        {
            f32 near = self->size * owner->unkB0 * (owner->scale * 0.2f);

            half.f[0] = near / D_003DD270.unk4;
            half.f[1] = near / D_003DD270.unk4;
            half.f[2] = near * (D_003DD270.unk0 + D_003DD270.unk4) / (D_003DD270.unk4 * (D_003DD270.unk0 - D_003DD270.unk4));
            half.f[3] = near / D_003DD270.unk4;
            size = half.v;
        }
        if (emitter->columns == 0 || emitter->rows == 0) {
            corners[0].texture.v = D_004D0D60[0];
            corners[1].texture.v = D_004D0D60[1];
            corners[2].texture.v = D_004D0D60[2];
            corners[3].texture.v = D_004D0D60[3];
        } else {
            s32 frame = self->frame;
            f32 width = 1.0f / emitter->columns;
            f32 height = 1.0f / emitter->rows;
            f32 left = frame % emitter->columns * width;
            f32 top = frame / emitter->columns * height;
            f32 right = left + width;
            f32 bottom = top + height;

            corners[0].texture.v = vec_set(left, top, 1.0f, 0.0f);
            corners[1].texture.v = vec_set(right, top, 1.0f, 0.0f);
            corners[2].texture.v = vec_set(right, bottom, 1.0f, 0.0f);
            corners[3].texture.v = vec_set(left, bottom, 1.0f, 0.0f);
        }
        if (emitter->unk208 == 0.0f) {
            corners[0].position.v = D_004D0D20[0];
            corners[1].position.v = D_004D0D20[1];
            corners[2].position.v = D_004D0D20[2];
            corners[3].position.v = D_004D0D20[3];
        } else {
            f32 wave = func_001A2C40((f32) (self->time * 8 % 360) * 3.1415926f * 0.0055555553f);
            f32 a = self->wave[0] * wave + 1.0f;
            f32 b = self->wave[1] * wave + 1.0f;

            corners[0].position.v = vec_scale_xyz(D_004D0D20[0], a);
            corners[1].position.v = vec_scale_xyz(D_004D0D20[1], b);
            corners[2].position.v = vec_scale_xyz(D_004D0D20[2], a);
            corners[3].position.v = vec_scale_xyz(D_004D0D20[3], b);
        }
        color = vec_with_new_w(emitter->color.v, emitter->color.f[3] * self->alpha);
        step = vec_with_new_w(emitter->step.v, emitter->step.f[3] * self->alpha);
        mat_set_scale(scale, self->size * owner->scale);
        func_001C91E8(turn, self->angle);
        mat_mul(turn, turn, scale);
        mat_mul(m, D_003DD340, turn);
        index = self->last;
        for (i = 0; i < self->count; i++) {
            /* matching device: the number is loaded in front of the loop. */
            s32 count = 4;
            s128 texture, place;
            Value *source, *to, *from;
            s32 k;

            corners[0].color.v = corners[1].color.v = corners[2].color.v = corners[3].color.v = vec_to_int(vec_clamp(color, 0.0f, 255.0f));
            place = self->places[index].v;
            if (emitter->unk17 == 0) {
                m[3] = vec_add_xyz(vec_scale_xyz(place, owner->scale), self->position.v);
            } else {
                m[3] = vec_add_xyz(vec_scale_xyz(place, owner->scale), owner->position);
            }
            vu0_set_matrix(m);
            source = (Value *) CORNERS;
            to = VU0_VALUE(0);
            *(s128 *) to = vec_words(count, 0, 0, 0);
            to = VU0_VALUE(0x10);
            for (k = 0; k < 4; k++) {
                s128 a = source[0].q;
                s128 b = source[1].q;
                s128 c = source[2].q;

                quad_set_two(to, a, b);
                quad_set(&to[2], c);
                source += 3;
                to += 3;
            }
            __asm__ volatile("qmtc2.ni %0,$vf9" : : "r"(size));
            __asm__ volatile("sync");
            __asm__ volatile("vnop\n\tvcallms 0x0");
            texture = func_003533D0(emitter->texture);
            if (!vu0_wait()) {
                s32 found;
                s32 extra;

                triangles_start_front(packet, texture, list);
                extra = emitter->flags & 0x40 ? 3 : 0;
                to = ((Triangles *) (extra * 16 + (s32) packet))->values;
                vu0_join();
                vu0_status();
                {
                    s32 offset = VU0_VALUE(8)->w * 16;

                    found = VU0_VALUE(offset)->w;
                    from = VU0_VALUE(0x10);
                    from = (Value *) ((s32) from + offset);
                }
                for (k = 0; k < found; k++) {
                    s128 a = from[0].q;
                    s128 b = from[1].q;
                    s128 c = from[2].q;

                    quad_set_two(to, a, b);
                    quad_set(&to[2], c);
                    from += 3;
                    to += 3;
                }
                triangles_set_size(packet, found * 3 + extra);
                packet = (Triangles *) packet->gif;
                if (extra) {
                    ENTRY(packet)->l[0] = 0x2000000000000001LL;
                    ENTRY(packet)->l[1] = 0xEE;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = 0x51001;
                    ENTRY(packet)->l[1] = 0x47;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = D_004D0BD0[emitter->blend];
                    ENTRY(packet)->l[1] = 0x42;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                }
                ENTRY(packet)->l[0] = found | (s64) emitter->flags << 47 | 0x3000400000008000LL;
                ENTRY(packet)->l[1] = 0x512;
                packet = (Triangles *) (ENTRY(packet) + 1);
                packet = (Triangles *) (ENTRY(packet) + found * 3);
            }
            color = vec_add(color, step);
            index = (self->count + index - 1) % self->count;
        }
        func_0034A520(packet);
        break;
    }
    }
    return 0;
}

/* The particle "SpriteY": it turns only around its own axis, with the places it had before. */
s128 func_0027E1D8(Particle *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;
    Owner *owner = emitter->owner;

    switch (message) {
    case 1:
    case 2:
    case 5:
        func_0027D180(self, message, data);
        break;
    case 4: {
        s128 m[4];
        s128 turn[4];
        s128 scale[4];
        VecUnion size;
        Entry *list = func_00352DE8(1);
        Corner *corners;
        Triangles *packet;
        s128 color, step;
        s32 i, index;

        if (self->active == 0) {
            return 0;
        }
        if ((u32) func_0034A5C8() < self->count * 0x60 + 0x4000) {
            D_00535864 = 1;
            return 0;
        }
        packet = func_0034A510();
        corners = CORNERS;
        {
            f32 half = self->size * owner->unkB0 * (owner->scale * 0.2f);

            size.f[0] = half / D_003DD270.unk4;
            size.f[1] = half / D_003DD270.unk4;
            size.f[2] = half * (D_003DD270.unk0 + D_003DD270.unk4) / (D_003DD270.unk4 * (D_003DD270.unk0 - D_003DD270.unk4));
            size.f[3] = half / D_003DD270.unk4;
        }
        if (emitter->columns == 0 || emitter->rows == 0) {
            corners[0].texture.v = D_004D0DE0[0];
            corners[1].texture.v = D_004D0DE0[1];
            corners[2].texture.v = D_004D0DE0[2];
            corners[3].texture.v = D_004D0DE0[3];
        } else {
            s32 frame = self->frame;
            f32 width = 1.0f / emitter->columns;
            f32 height = 1.0f / emitter->rows;
            f32 left = frame % emitter->columns * width;
            f32 top = frame / emitter->columns * height;
            f32 right = left + width;
            f32 bottom = top + height;

            corners[0].texture.v = vec_set(left, top, 1.0f, 0.0f);
            corners[1].texture.v = vec_set(right, top, 1.0f, 0.0f);
            corners[2].texture.v = vec_set(right, bottom, 1.0f, 0.0f);
            corners[3].texture.v = vec_set(left, bottom, 1.0f, 0.0f);
        }
        if (emitter->unk208 == 0.0f) {
            corners[0].position.v = D_004D0DA0[0];
            corners[1].position.v = D_004D0DA0[1];
            corners[2].position.v = D_004D0DA0[2];
            corners[3].position.v = D_004D0DA0[3];
        } else {
            f32 wave = func_001A2C40((f32) (self->time * 8 % 360) * 3.1415926f * 0.0055555553f);
            f32 a = self->wave[0] * wave + 1.0f;
            f32 b = self->wave[1] * wave + 1.0f;

            corners[0].position.v = vec_scale_xyz(D_004D0DA0[0], a);
            corners[1].position.v = vec_scale_xyz(D_004D0DA0[1], b);
            corners[2].position.v = vec_scale_xyz(D_004D0DA0[2], a);
            corners[3].position.v = vec_scale_xyz(D_004D0DA0[3], b);
        }
        color = vec_with_new_w(emitter->color.v, emitter->color.f[3] * self->alpha);
        step = vec_with_new_w(emitter->step.v, emitter->step.f[3] * self->alpha);
        mat_set_scale(scale, self->size * owner->scale);
        func_001C9178(turn, self->angle);
        if (owner->unk59) {
            mat_mul((void *) 0x70003250, owner->matrix, emitter->matrix);
        } else {
            mat_copy((void *) 0x70003250, emitter->matrix);
        }
        mat_mul(m, turn, scale);
        mat_mul(m, (void *) 0x70003250, m);
        index = self->last;
        for (i = 0; i < self->count; i++) {
            /* matching device: the number is loaded in front of the loop. */
            s32 count = 4;
            s128 texture, place;
            Value *source, *to, *from;
            s32 k;

            corners[0].color.v = corners[1].color.v = corners[2].color.v = corners[3].color.v = vec_to_int(vec_clamp(color, 0.0f, 255.0f));
            place = self->places[index].v;
            if (emitter->unk17 == 0) {
                m[3] = vec_add_xyz(vec_scale_xyz(place, owner->scale), self->position.v);
            } else {
                m[3] = vec_add_xyz(vec_scale_xyz(place, owner->scale), owner->position);
            }
            vu0_set_matrix(m);
            source = (Value *) CORNERS;
            to = VU0_VALUE(0);
            *(s128 *) to = vec_words(count, 0, 0, 0);
            to = VU0_VALUE(0x10);
            for (k = 0; k < 4; k++) {
                s128 a = source[0].q;
                s128 b = source[1].q;
                s128 c = source[2].q;

                quad_set_two(to, a, b);
                quad_set(&to[2], c);
                source += 3;
                to += 3;
            }
            __asm__ volatile("qmtc2 $0,$vf9");
            __asm__ volatile("sync");
            __asm__ volatile("vnop\n\tvcallms 0x0");
            texture = func_003533D0(emitter->texture);
            if (!vu0_wait()) {
                s32 found;
                s32 extra;

                triangles_start_front(packet, texture, list);
                extra = emitter->flags & 0x40 ? 3 : 0;
                to = ((Triangles *) (extra * 16 + (s32) packet))->values;
                vu0_join();
                vu0_status();
                {
                    s32 offset = VU0_VALUE(8)->w * 16;

                    found = VU0_VALUE(offset)->w;
                    from = VU0_VALUE(0x10);
                    from = (Value *) ((s32) from + offset);
                }
                for (k = 0; k < found; k++) {
                    s128 a = from[0].q;
                    s128 b = from[1].q;
                    s128 c = from[2].q;

                    quad_set_two(to, a, b);
                    quad_set(&to[2], c);
                    from += 3;
                    to += 3;
                }
                triangles_set_size(packet, found * 3 + extra);
                packet = (Triangles *) packet->gif;
                if (extra) {
                    ENTRY(packet)->l[0] = 0x2000000000000001LL;
                    ENTRY(packet)->l[1] = 0xEE;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = 0x51001;
                    ENTRY(packet)->l[1] = 0x47;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = D_004D0BD0[emitter->blend];
                    ENTRY(packet)->l[1] = 0x42;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                }
                ENTRY(packet)->l[0] = found | (s64) emitter->flags << 47 | 0x3000400000008000LL;
                ENTRY(packet)->l[1] = 0x512;
                packet = (Triangles *) (ENTRY(packet) + 1);
                packet = (Triangles *) (ENTRY(packet) + found * 3);
            }
            color = vec_add(color, step);
            index = (self->count + index - 1) % self->count;
        }
        func_0034A520(packet);
        break;
    }
    }
    return 0;
}

/* The particle "Cylinder" */
s128 func_0027EC08(Cylinder *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;
    Owner *owner = emitter->owner;
    VecUnion *place;
    VecUnion length;

    switch (message) {
    case 1:
        func_0027A3F0((Particle *) self, data, self->places);
        RANDOM_IN(self->size, emitter->size);
        {
            f32 r = random_unit();

            self->unk4C = ((emitter->unk1B0[1] - emitter->unk1B0[0]) * r + emitter->unk1B0[0]) * 0.1f;
        }
        RANDOM_IN(self->length, emitter->length);
        if (emitter->turn[0] == 0.0f && emitter->turn[1] == 0.0f) {
            self->turn = self->angle = 0.0f;
        } else {
            self->angle = random_unit() * 6.2831851f;
            RANDOM_IN(self->turn, emitter->turn);
        }
        self->direction = 0;
        return self->places[0].v;
    case 5:
        if (self->active == 0) {
            return 0;
        }
        self->length *= FACTOR(emitter->unk214);
        if (self->time < self->unk54) {
            self->alpha += self->unk5C;
        } else {
            self->alpha += self->unk58;
        }
        self->alpha = float_clamp(self->alpha, 0.0f, 2.0f);
        self->size = self->size * FACTOR(emitter->growth) + self->unk4C;
        self->unk4C *= emitter->unk1B8;
        self->angle += self->turn;
        self->turn *= emitter->unk1FC;
        if (vec_is_zero(emitter->target.v)) {
            place = self->places;
            {
                s128 *at = &place->v;

                *at = vec_add_xyz(place->v, self->speed.v);
            }
            self->position.v = vec_add_xyz(self->position.v, emitter->drift);
            self->speed.v = vec_scale(self->speed.v, FACTOR(emitter->unk1F0));
            self->speed.v = vec_add_xyz(self->speed.v, self->unk20);
            if (particle_bounce((Particle *) self, emitter, &self->places[self->last])) {
                return 0;
            }
            self->direction = 0;
        } else {
            Emitter *target = func_00281150(owner, emitter->target.v);
            s128 to, at;

            if (target == NULL) {
                to = vec_unit_w();
            } else {
                to = vec_add_xyz(target->position.v, vec_mul(target->spread, vec_random()));
            }
            to = vec_add_xyz(to, target->offset);
            at = vec_add_xyz(vec_add_xyz(emitter->position.v, emitter->offset), vec_mul(emitter->spread, vec_random()));
            self->places[0].v = at;
            self->direction = vec_normalize(vec_sub(to, at));
            length.v = vec_length(vec_sub(to, at));
            self->speed.v = 0;
            self->length = length.f[0];
            place = self->places;
        }
        particle_end((Particle *) self, emitter, place);
        return 0;
    case 2:
        self->active = 0;
        owner->finished++;
        func_0027A368((Particle *) self);
        break;
    case 4: {
        VecUnion half;
        s128 texture;
        Entry *list = func_00352DE8(1);
        Corner *corners;
        Triangles *packet;
        s128 upper, lower, color;
        s32 i, extra;

        if (self->active == 0) {
            return 0;
        }
        texture = func_003533D0(emitter->texture);
        if ((u32) func_0034A5C8() < self->count * 0x60 + 0x4000) {
            D_00535864 = 1;
            return 0;
        }
        packet = func_0034A510();
        corners = CORNERS;
        {
            f32 near = self->size * owner->unkB0 * (owner->scale * 0.2f);

            half.f[0] = near / D_003DD270.unk4;
            half.f[1] = near / D_003DD270.unk4;
            half.f[2] = near * (D_003DD270.unk0 + D_003DD270.unk4) / (D_003DD270.unk4 * (D_003DD270.unk0 - D_003DD270.unk4));
            half.f[3] = near / D_003DD270.unk4;
        }
        color = vec_with_new_w(emitter->color.v, emitter->color.f[3] * self->alpha);
        corners[1].color.v = corners[0].color.v = vec_to_int(vec_clamp(color, 0.0f, 255.0f));
        color = vec_with_new_w(emitter->unkB0.v, emitter->unkB0.f[3] * self->alpha);
        corners[3].color.v = corners[2].color.v = vec_to_int(vec_clamp(color, 0.0f, 255.0f));
        corners[0].texture.v = D_004D0E20[0];
        corners[1].texture.v = D_004D0E20[1];
        corners[2].texture.v = D_004D0E20[2];
        corners[3].texture.v = D_004D0E20[3];
        func_001C9178(MATRICES->scale, self->angle);
        if (vec_is_zero(self->direction)) {
            mat_mul(MATRICES->turned, emitter->matrix, MATRICES->scale);
            if (owner->unk59) {
                mat_mul(MATRICES->turned, owner->matrix, MATRICES->turned);
            }
        } else {
            func_001C9108(MATRICES->place, 1.5707961f);
            mat_mul(MATRICES->place, MATRICES->place, MATRICES->scale);
            func_001C9AF0(MATRICES->turned, self->direction, vec_unit_y());
            mat_mul(MATRICES->turned, MATRICES->turned, MATRICES->place);
        }
        mat_copy(MATRICES->place, MATRICES->turned);
        MATRICES->place[3] = self->places[0].v;
        mat_set_scale(MATRICES->scale, owner->scale);
        if (emitter->unk17 == 0) {
            MATRICES->scale[3] = self->position.v;
        } else {
            MATRICES->scale[3] = owner->position;
        }
        mat_mul(MATRICES->place, MATRICES->scale, MATRICES->place);
        vu0_set_matrix(MATRICES->place);
        upper = vec_set(self->size, self->length, 0.0f, 1.0f);
        lower = vec_set(self->size * emitter->unk208, 0.0f, 0.0f, 1.0f);
        func_001C9178(MATRICES->step, 6.2831851f / (self->count + 2));
        extra = emitter->flags & 0x40 ? 3 : 0;
        for (i = 0; i < self->count + 2; i++) {
            s128 next_upper = mat_apply(MATRICES->step, upper);
            s128 next_lower = mat_apply(MATRICES->step, lower);
            Corner *first = CORNERS;
            s32 side;

            corners[0].position.v = upper;
            corners[2].position.v = lower;
            corners[1].position.v = next_upper;
            corners[3].position.v = next_lower;
            for (side = 0; side < 2; side++, first++) {
                Value *source, *to, *from;
                s32 k;

                source = (Value *) first;
                to = VU0_VALUE(0);
                *(s128 *) to = vec_words(3, 0, 0, 0);
                to = VU0_VALUE(0x10);
                for (k = 0; k < 3; k++) {
                    s128 a = source[0].q;
                    s128 b = source[1].q;
                    s128 c = source[2].q;

                    quad_set_two(to, a, b);
                    quad_set(&to[2], c);
                    source += 3;
                    to += 3;
                }
                __asm__ volatile("qmtc2 $0,$vf9");
                __asm__ volatile("sync");
                __asm__ volatile("vnop\n\tvcallms 0x0");
                if (!vu0_wait()) {
                    s32 found;
                    Value *out;

                    triangles_start_front(packet, texture, list);
                    out = ((Triangles *) (extra * 16 + (s32) packet))->values;
                    vu0_join();
                    vu0_status();
                    {
                        s32 offset = VU0_VALUE(8)->w * 16;

                        found = VU0_VALUE(offset)->w;
                        from = VU0_VALUE(0x10);
                        from = (Value *) ((s32) from + offset);
                    }
                    for (k = 0; k < found; k++) {
                        s128 a = from[0].q;
                        s128 b = from[1].q;
                        s128 c = from[2].q;

                        quad_set_two(out, a, b);
                        quad_set(&out[2], c);
                        from += 3;
                        out += 3;
                    }
                    triangles_set_size(packet, found * 3 + extra);
                    packet = (Triangles *) packet->gif;
                    if (extra) {
                        ENTRY(packet)->l[0] = 0x2000000000000001LL;
                        ENTRY(packet)->l[1] = 0xEE;
                        packet = (Triangles *) (ENTRY(packet) + 1);
                        ENTRY(packet)->l[0] = 0x51001;
                        ENTRY(packet)->l[1] = 0x47;
                        packet = (Triangles *) (ENTRY(packet) + 1);
                        ENTRY(packet)->l[0] = D_004D0BD0[emitter->blend];
                        ENTRY(packet)->l[1] = 0x42;
                        packet = (Triangles *) (ENTRY(packet) + 1);
                    }
                    ENTRY(packet)->l[0] = found | (s64) emitter->flags << 47 | 0x3000400000008000LL;
                    ENTRY(packet)->l[1] = 0x512;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    packet = (Triangles *) (ENTRY(packet) + found * 3);
                }
            }
            upper = next_upper;
            lower = next_lower;
        }
        func_0034A520(packet);
        break;
    }
    }
    return 0;
}

/* How the places are used: 1 = two ends of a line, 2 = one after the other */
static inline s32 trail_kind(Trail *self) {
    return self->count < 3 ? 1 : 2;
}

/* The particle "Line": a line through the places. The table also has it as "Model". */
s128 func_0027B018(Trail *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;
    Owner *owner = emitter->owner;

    switch (message) {
    case 1:
        func_0027A3F0((Particle *) self, data, self->places);
        if (self->count == 2) {
            RANDOM_IN(self->size, emitter->size);
        }
        {
            f32 r = random_unit();

            self->unk4C = ((emitter->unk1B0[1] - emitter->unk1B0[0]) * r + emitter->unk1B0[0]) * 0.1f;
        }
        RANDOM_IN(self->noise, emitter->turn);
        return self->places[0].v;
    case 5:
        if (self->active == 0) {
            return 0;
        }
        if (self->time < self->unk54) {
            self->alpha += self->unk5C;
        } else {
            self->alpha += self->unk58;
        }
        self->alpha = float_clamp(self->alpha, 0.0f, 2.0f);
        if (vec_is_zero(emitter->target.v)) {
            s128 speed;
            s32 kind;
            VecUnion *places;

            if (self->count < 3) {
                self->size = self->size * FACTOR(emitter->growth) + self->unk4C;
                self->unk4C *= emitter->unk1B8;
            } else {
                self->size = 1.0f;
            }
            if (self->noise != 0.0f) {
                speed = vec_add(self->speed.v, vec_mul(self->speed.v, vec_scale(vec_random_box(), self->noise)));
            } else {
                speed = self->speed.v;
            }
            kind = trail_kind(self);
            places = self->places;
            if (kind == 0) {
                places[0].v = vec_add_xyz(places[0].v, speed);
            } else if (kind == 1) {
                places[0].v = vec_add_xyz(places[0].v, speed);
                places[1].v = vec_sub_xyz(places[0].v, vec_with_length(speed, self->size));
            } else {
                s128 place = places[self->last].v;

                self->last = (self->last + 1) % self->count;
                places[self->last].v = vec_add_xyz(place, speed);
            }
            self->position.v = vec_add_xyz(self->position.v, emitter->drift);
            self->speed.v = vec_scale(self->speed.v, FACTOR(emitter->unk1F0));
            self->speed.v = vec_add_xyz(self->speed.v, self->unk20);
            if (particle_bounce((Particle *) self, emitter, &self->places[self->last])) {
                return 0;
            }
        } else {
            Emitter *target = func_00281150(owner, emitter->target.v);
            VecUnion *place;
            s128 to, at, step, first;
            s32 i;

            if (target == NULL) {
                to = vec_unit_w();
            } else {
                to = vec_add_xyz(target->position.v, vec_mul(target->spread, vec_random()));
            }
            to = vec_add_xyz(to, target->offset);
            first = vec_add_xyz(vec_add_xyz(emitter->position.v, emitter->offset), vec_mul(emitter->spread, vec_random()));
            place = &self->places[self->count - 1];
            place->v = at = first;
            step = vec_scale(vec_sub(to, at), 1.0f / (self->count - 1));
            for (i = self->count - 2; i >= 0; i--) {
                s128 off = 0;

                at = vec_add_xyz(at, step);
                if (self->noise != 0.0f && i > 0) {
                    off = vec_scale(vec_random_box(), self->noise);
                }
                place--;
                place->v = vec_add_xyz(at, off);
            }
            self->speed.v = 0;
            self->last = self->count - 1;
            self->size = 1.0f;
        }
        self->noise *= FACTOR(emitter->unk1FC);
        particle_end((Particle *) self, emitter, &self->places[self->last]);
        return 0;
    case 2:
        self->active = 0;
        owner->finished++;
        func_0027A368((Particle *) self);
        break;
    case 4: {
        Entry *list = func_00352DE8(1);
        Corner *corners;
        Triangles *packet;
        s128 at, shade, step;
        s32 i, index, extra;

        if (self->active == 0) {
            return 0;
        }
        if ((u32) func_0034A5C8() < self->count * 0x30 + 0x4000) {
            D_00535864 = 1;
            return 0;
        }
        packet = func_0034A510();
        corners = CORNERS;
        shade = vec_with_new_w(emitter->color.v, emitter->color.f[3] * self->alpha);
        step = vec_with_new_w(emitter->step.v, emitter->step.f[3] * self->alpha);
        shade = vec_clamp(shade, 0.0f, 255.0f);
        mat_set_scale(MATRICES->place, owner->scale);
        if (emitter->unk17 == 0) {
            MATRICES->place[3] = self->position.v;
        } else {
            MATRICES->place[3] = owner->position;
        }
        vu0_set_matrix(MATRICES->place);
        index = self->last;
        at = self->places[index].v;
        extra = emitter->flags & 0x40 ? 3 : 0;
        for (i = 0; i < self->count - 1; i++) {
            s128 next, next_shade, texture;
            Value *source, *from;
            s32 k;

            index = (self->count + index - 1) % self->count;
            next = self->places[index].v;
            next_shade = vec_clamp(vec_add(shade, step), 0.0f, 255.0f);
            corners[0].position.v = at;
            corners[0].color.v = vec_to_int(shade);
            corners[1].position.v = next;
            corners[1].color.v = vec_to_int(next_shade);
            source = (Value *) CORNERS;
            from = VU0_VALUE(0);
            *(s128 *) from = vec_words(2, 0, 0, 0);
            from = VU0_VALUE(0x10);
            for (k = 0; k < 2; k++) {
                s128 a = source[0].q;
                s128 b = source[1].q;
                s128 c = source[2].q;

                quad_set_two(from, a, b);
                quad_set(&from[2], c);
                source += 3;
                from += 3;
            }
            __asm__ volatile("qmtc2 $0,$vf9");
            __asm__ volatile("sync");
            __asm__ volatile("vnop\n\tvcallms 0x0");
            texture = func_003533D0(-1);
            if (!vu0_wait()) {
                s32 found;
                Value *out;

                triangles_start_front(packet, texture, list);
                out = ((Triangles *) (extra * 16 + (s32) packet))->values;
                vu0_join();
                vu0_status();
                {
                    s32 offset = VU0_VALUE(8)->w * 16;

                    found = VU0_VALUE(offset)->w;
                    from = VU0_VALUE(0x10);
                    from = (Value *) ((s32) from + offset);
                }
                for (k = 0; k < found; k++) {
                    s128 a = from[0].q;
                    s128 b = from[1].q;
                    s128 c = from[2].q;

                    quad_set_two(out, a, b);
                    quad_set(&out[2], c);
                    from += 3;
                    out += 3;
                }
                triangles_set_size(packet, found * 3 + extra);
                packet = (Triangles *) packet->gif;
                if (extra) {
                    ENTRY(packet)->l[0] = 0x2000000000000001LL;
                    ENTRY(packet)->l[1] = 0xEE;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = 0x51001;
                    ENTRY(packet)->l[1] = 0x47;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = D_004D0BD0[emitter->blend];
                    ENTRY(packet)->l[1] = 0x42;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                }
                ENTRY(packet)->l[0] = found | (s64) emitter->flags << 47 | 0x3000400000008000LL;
                ENTRY(packet)->l[1] = 0x512;
                packet = (Triangles *) (ENTRY(packet) + 1);
                packet = (Triangles *) (ENTRY(packet) + found * 3);
            }
            at = next;
            shade = next_shade;
        }
        func_0034A520(packet);
        break;
    }
    }
    return 0;
}

/* Which edges of the screen the point lies outside of, one bit for each. In the VU0: -w <= x, y, z <= w */
static inline s32 vec_clip(s128 v) {
    s32 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__ volatile("vclipw.xyz $vf1,$vf1");
    __asm__ volatile("vnop\n\tvnop\n\tvnop");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(r));
    return r;
}

/* The working memory of the band in the scratchpad */
typedef struct {
    Corner corners[4];
    s32 outside[4];   /* 0xC0: for each corner, see vec_clip */
    s128 points[1];   /* 0xD0 */
} Band;
#define BAND ((Band *) 0x70001000)
#define POINTS ((s128 *) 0x700010D0)

/* The particle "SprLine": a band through the places. */
s128 func_0027BE90(Trail *self, s32 message, s128 data) {
    Emitter *emitter = self->emitter;
    Owner *owner = emitter->owner;

    switch (message) {
    case 1:
        func_0027A3F0((Particle *) self, data, self->places);
        RANDOM_IN(self->size, emitter->size);
        {
            f32 r = random_unit();

            self->unk4C = ((emitter->unk1B0[1] - emitter->unk1B0[0]) * r + emitter->unk1B0[0]) * 0.1f;
        }
        RANDOM_IN(self->width, emitter->unk200);
        RANDOM_IN(self->noise, emitter->turn);
        return self->places[0].v;
    case 5:
        if (self->active == 0) {
            return 0;
        }
        if (self->time < self->unk54) {
            self->alpha += self->unk5C;
        } else {
            self->alpha += self->unk58;
        }
        self->alpha = float_clamp(self->alpha, 0.0f, 2.0f);
        if (vec_is_zero(emitter->target.v)) {
            s128 speed;
            s32 kind;
            VecUnion *places;

            self->size = self->size * FACTOR(emitter->growth) + self->unk4C;
            self->unk4C *= emitter->unk1B8;
            if (self->noise != 0.0f) {
                speed = vec_add(self->speed.v, vec_mul(self->speed.v, vec_scale(vec_random_box(), self->noise)));
            } else {
                speed = self->speed.v;
            }
            kind = trail_kind(self);
            places = self->places;
            if (kind == 0) {
                places[0].v = vec_add_xyz(places[0].v, speed);
            } else if (kind == 1) {
                places[0].v = vec_add_xyz(places[0].v, speed);
                places[1].v = vec_sub_xyz(places[0].v, vec_with_length(speed, self->size));
            } else {
                s128 place = places[self->last].v;

                self->last = (self->last + 1) % self->count;
                places[self->last].v = vec_add_xyz(place, speed);
            }
            self->position.v = vec_add_xyz(self->position.v, emitter->drift);
            self->speed.v = vec_scale(self->speed.v, FACTOR(emitter->unk1F0));
            self->speed.v = vec_add_xyz(self->speed.v, self->unk20);
            if (particle_bounce((Particle *) self, emitter, &self->places[self->last])) {
                return 0;
            }
        } else {
            Emitter *target = func_00281150(owner, emitter->target.v);
            VecUnion *place;
            s128 to, at, step, first;
            s32 i;

            if (target == NULL) {
                to = vec_unit_w();
            } else {
                to = vec_with_new_w(vec_mul(target->spread, vec_random()), 1.0f);
            }
            to = vec_add_xyz(to, target->offset);
            first = vec_with_new_w(emitter->offset, 1.0f);
            first = vec_add_xyz(first, vec_mul(emitter->spread, vec_random()));
            place = &self->places[self->count - 1];
            place->v = at = first;
            step = vec_scale(vec_sub(to, at), 1.0f / (self->count - 1));
            for (i = self->count - 2; i >= 0; i--) {
                s128 off = 0;

                at = vec_add_xyz(at, step);
                if (self->noise != 0.0f && i > 0) {
                    off = vec_scale(vec_random_box(), self->noise);
                }
                place--;
                place->v = vec_add_xyz(at, off);
            }
            self->speed.v = 0;
            self->last = self->count - 1;
            self->size = 1.0f;
        }
        self->width *= FACTOR(emitter->unk208);
        self->noise *= FACTOR(emitter->unk1FC);
        particle_end((Particle *) self, emitter, &self->places[self->last]);
        return 0;
    case 2:
        self->active = 0;
        owner->finished++;
        func_0027A368((Particle *) self);
        break;
    case 4: {
        VecUnion edge[4];
        VecUnion across;
        s128 step;
        s32 count;
        s128 texture;
        Entry *list = func_00352DE8(1);
        Band *band;
        s128 *points;
        Triangles *packet;
        s128 at, color, left, right;
        f32 width;
        s32 index, i, clip;

        if (self->active == 0) {
            return 0;
        }
        texture = func_003533D0(emitter->texture);
        if ((u32) func_0034A5C8() < self->count * 0x60 + 0x4000) {
            D_00535864 = 1;
            return 0;
        }
        packet = func_0034A510();
        band = BAND;
        points = POINTS;
        mat_set_scale(MATRICES->place, owner->scale);
        if (emitter->unk17 == 0) {
            MATRICES->place[3] = self->position.v;
        } else {
            MATRICES->place[3] = owner->position;
        }
        vu0_set_matrix(MATRICES->place);
        mat_mul(MATRICES->place, D_003DD3C0, MATRICES->place);
        index = self->last;
        width = self->width * owner->scale;
        count = self->count;
        for (i = 0; i < count; i++) {
            points[i] = mat_apply(MATRICES->place, self->places[index].v);
            index = (self->count + index - 1) % self->count;
        }
        at = points[0];
        across.v = vec_sub(points[1], at);
        across.w[2] = 0;
        across.w[3] = 0;
        across.v = vec_normalize(across.v);
        across.v = vec_scale(across.v, width);
        edge[0].v = at;
        edge[0].f[0] += across.f[1];
        edge[0].f[1] -= across.f[0];
        clip = vec_clip(edge[0].v);
        band->outside[0] = clip & 0x3F;
        edge[2].v = at;
        edge[2].f[0] -= across.f[1];
        edge[2].f[1] += across.f[0];
        clip = vec_clip(edge[2].v);
        band->outside[2] = clip & 0x3F;
        color = vec_with_new_w(emitter->color.v, emitter->color.f[3] * self->alpha);
        step = vec_with_new_w(emitter->step.v, emitter->step.f[3] * self->alpha);
        left = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
        right = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
        for (i = 1; i < count; i++) {
            Corner *first;
            s128 point = points[i];
            s128 next_left, next_right, shade;
            f32 along;
            s32 side;

            if (i == count - 1) {
                across.v = vec_sub(point, points[i - 1]);
            } else {
                across.v = vec_sub(points[i + 1], points[i - 1]);
            }
            across.w[2] = 0;
            across.w[3] = 0;
            across.v = vec_normalize(across.v);
            across.v = vec_scale(across.v, width);
            edge[1].v = point;
            edge[1].f[0] += across.f[1];
            edge[1].f[1] -= across.f[0];
            clip = vec_clip(edge[1].v);
            band->outside[1] = clip & 0x3F;
            edge[3].v = point;
            edge[3].f[0] -= across.f[1];
            edge[3].f[1] += across.f[0];
            clip = vec_clip(edge[3].v);
            band->outside[3] = clip & 0x3F;
            band->corners[0].position.v = edge[0].v;
            band->corners[1].position.v = edge[1].v;
            band->corners[2].position.v = edge[2].v;
            band->corners[3].position.v = edge[3].v;
            shade = vec_clamp(color, 0.0f, 255.0f);
            band->corners[0].color.v = shade;
            band->corners[2].color.v = shade;
            color = vec_add(color, step);
            shade = vec_clamp(color, 0.0f, 255.0f);
            band->corners[1].color.v = shade;
            band->corners[3].color.v = shade;
            along = 1.0f / (self->count - 1) * i;
            next_left = vec_set(along, 0.0f, 1.0f, 0.0f);
            next_right = vec_set(along, 1.0f, 1.0f, 0.0f);
            band->corners[0].texture.v = left;
            band->corners[2].texture.v = right;
            band->corners[1].texture.v = next_left;
            band->corners[3].texture.v = next_right;
            for (side = 0; side < 2; side++) {
                Value *source, *to, *from;
                s32 k, c, any, all;
                s32 size;

                first = &band->corners[side];
                size = 3;
                source = (Value *) first;
                to = VU0_VALUE(0);
                *(s128 *) to = vec_words(size, 0, 0, 0);
                to = VU0_VALUE(0x10);
                for (k = 0; k < 3; k++) {
                    s128 a = source[0].q;
                    s128 b = source[1].q;
                    s128 c = source[2].q;

                    quad_set_two(to, a, b);
                    quad_set(&to[2], c);
                    source += 3;
                    to += 3;
                }
                __asm__ volatile("ctc2 %0,$vi3" : : "r"(size));
                __asm__ volatile("ctc2 %0,$vi6" : : "r"(0x80));
                if (side == 0) {
                    all = band->outside[0] & band->outside[1];
                    any = band->outside[0] | band->outside[1];
                    c = band->outside[2];
                } else {
                    all = band->outside[1] & band->outside[2];
                    any = band->outside[1] | band->outside[2];
                    c = band->outside[3];
                }
                all &= c;
                any |= c;
                __asm__ volatile("ctc2 %0,$vi15" : : "r"(all));
                if (!vu0_wait() && !(any & 0x30)) {
                    s32 found;
                    s32 extra;
                    Value *out;

                    triangles_start_front(packet, texture, list);
                    extra = emitter->flags & 0x40 ? 3 : 0;
                    out = ((Triangles *) (extra * 16 + (s32) packet))->values;
                    vu0_join();
                    vu0_status();
                    {
                        s32 offset = VU0_VALUE(8)->w * 16;

                        found = VU0_VALUE(offset)->w;
                        from = VU0_VALUE(0x10);
                        from = (Value *) ((s32) from + offset);
                    }
                    for (k = 0; k < found; k++) {
                        s128 a = from[0].q;
                        s128 b = from[1].q;
                        s128 c = from[2].q;

                        quad_set_two(out, a, b);
                        quad_set(&out[2], c);
                        from += 3;
                        out += 3;
                    }
                    triangles_set_size(packet, found * 3 + extra);
                    packet = (Triangles *) packet->gif;
                    if (extra) {
                        ENTRY(packet)->l[0] = 0x2000000000000001LL;
                        ENTRY(packet)->l[1] = 0xEE;
                        packet = (Triangles *) (ENTRY(packet) + 1);
                        ENTRY(packet)->l[0] = 0x51001;
                        ENTRY(packet)->l[1] = 0x47;
                        packet = (Triangles *) (ENTRY(packet) + 1);
                        ENTRY(packet)->l[0] = D_004D0BD0[emitter->blend];
                        ENTRY(packet)->l[1] = 0x42;
                        packet = (Triangles *) (ENTRY(packet) + 1);
                    }
                    ENTRY(packet)->l[0] = found | (s64) emitter->flags << 47 | 0x3000400000008000LL;
                    ENTRY(packet)->l[1] = 0x512;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    packet = (Triangles *) (ENTRY(packet) + found * 3);
                }
            }
            edge[0].v = edge[1].v;
            edge[2].v = edge[3].v;
            left = next_left;
            right = next_right;
            band->outside[0] = band->outside[1];
            band->outside[2] = band->outside[3];
        }
        func_0034A520(packet);
        break;
    }
    }
    return 0;
}
