#ifndef EFFECT_H
#define EFFECT_H

#include "common.h"
#include "mmi.h"

/* The particle effects. An effect is read from a text file (effect_file_read): a header and its emitters, which send out the particles.
 * The words before the values in the file are in the game's data, and the fields that they fill have these names: num_item, pt_life,
 * gravity and so on. The kinds of particles have names too (D_004D0AD0). All other names are guesses. */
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
    /* 0x000 */ s128 id;
    /* 0x010 */ f32 frame;             /* when it starts */
    /* 0x014 */ s8 state;
    u8 pad15[0x1];
    /* 0x016 */ s8 dynamic;
    /* 0x017 */ s8 pos_trace;
    /* 0x018 */ f32 life;
    /* 0x01C */ f32 left;
    /* 0x020 */ VecUnion pos;
    /* 0x030 */ VecUnion hpb;          /* the angles: heading, pitch, bank */
    /* 0x040 */ s128 matrix[4];
    /* 0x080 */ VecUnion scale;
    /* 0x090 */ VecUnion gravity;
    /* 0x0A0 */ VecUnion color1;
    /* 0x0B0 */ VecUnion color2;
    /* 0x0C0 */ VecUnion color_step;
    /* 0x0D0 */ VecUnion offset;
    /* 0x0E0 */ VecUnion drift;
    /* 0x0F0 */ s128 general_id[4];
    /* 0x130 */ VecUnion target;
    /* 0x140 */ s8 envelope[0x10];
    /* 0x150 */ s128 tex_id;
    /* 0x160 */ s32 texture;
    /* 0x164 */ s32 number;
    /* 0x168 */ f32 pt_life[2];
    /* 0x170 */ struct Effect *owner;
    /* 0x174 */ s16 pt_type;
    /* 0x176 */ s16 pt_alphatype;
    /* 0x178 */ u32 prim;
    /* 0x17C */ s32 pt_history;
    /* 0x180 */ s16 columns;
    /* 0x182 */ s16 rows;
    /* 0x184 */ f32 pt_tex_uv[2];
    /* 0x18C */ s32 frames;
    /* 0x190 */ f32 waiting;
    /* 0x194 */ f32 birth;
    /* 0x198 */ f32 pause;
    /* 0x19C */ f32 pauses[2];
    /* 0x1A4 */ f32 size[3];
    /* 0x1B0 */ f32 size2[3];
    /* 0x1BC */ f32 blend_set[2];
    /* 0x1C4 */ f32 blend_fact[3];
    /* 0x1D0 */ f32 pt_bound[3];
    /* 0x1DC */ f32 floor;
    /* 0x1E0 */ f32 angle[2];
    /* 0x1E8 */ f32 speed[3];
    /* 0x1F4 */ f32 rot[3];
    /* 0x200 */ f32 optional1[3];
    /* 0x20C */ f32 optional2[3];
    /* 0x218 */ s32 unk218[2];
} EffectEmitter; /* size 0x220 */

/* An effect as it is stored: the emitters follow, then the curves. */
typedef struct {
    /* 0x00 */ s128 id;
    /* 0x10 */ s128 tex_set[2];
    u8 pad30[0x8];
    /* 0x38 */ u8 num_item;
    /* 0x39 */ s8 frame_step;          /* the curve that says how fast the time goes */
    /* 0x3A */ u8 orient_axis;
    /* 0x3C */ f32 total_frame;
    /* 0x40 */ s32 num_loop;           /* 0 without an end */
    /* 0x44 */ s32 envelopes;          /* the distance of the curves from here */
    /* 0x48 */ f32 base_scale;
    /* 0x4C */ f32 adjust_z;
    /* 0x50 */ f32 clip[2];
    /* 0x58 */ s32 heaps;              /* the kinds of memory that it was loaded into; a bit for each */
    u8 pad5C[0x4];
    /* 0x60 */ EffectEmitter emitters[0];
} EffectFile;

/* An effect that runs. There are 256 of them (D_00535854). */
typedef struct Effect {
    /* 0x000 */ s128 id;
    /* 0x010 */ VecUnion pos;
    u8 pad20[0x30];
    /* 0x050 */ EffectFile *file;
    /* 0x054 */ s8 state;              /* 0 free, 1 waits for the last particles, 2 goes on */
    /* 0x055 */ u8 unk55;
    /* 0x056 */ s8 orient_axis;
    /* 0x057 */ s8 steps;
    /* 0x058 */ s8 has_floor;
    /* 0x059 */ s8 turned;
    /* 0x05A */ s8 hidden;
    /* 0x05C */ s32 unk5C;
    /* 0x060 */ s128 matrix[4];
    /* 0x0A0 */ VecUnion offset;
    /* 0x0B0 */ f32 unkB0;
    /* 0x0B4 */ s32 num_loop;
    /* 0x0B8 */ s32 started;
    /* 0x0BC */ s32 finished;
    /* 0x0C0 */ s16 num_item;
    /* 0x0C2 */ s16 next;
    /* 0x0C4 */ EffectEmitter *emitters;
    /* 0x0C8 */ s32 *envelopes;
    /* 0x0CC */ f32 floor;
    /* 0x0D0 */ f32 time;
    /* 0x0D4 */ f32 waiting;
    /* 0x0D8 */ f32 total_frame;
    /* 0x0DC */ f32 part;
    /* 0x0E0 */ f32 size;
    /* 0x0E4 */ f32 full_size;
    /* 0x0E8 */ f32 unkE8;
    /* 0x0EC */ f32 clip;
    /* 0x0F0 */ s128 *follow;          /* it moves with this place, */
    /* 0x0F4 */ s128 *follow_up;       /* turns with this direction, */
    /* 0x0F8 */ s128 *follow_matrix;   /* or both with this matrix, */
    /* 0x0FC */ f32 *follow_size;      /* and has this size */
    /* 0x100 */ s128 follow_offset;
} Effect; /* size 0x110 */

typedef struct Particle Particle;
struct Particle {
    u8 pad0[8];
    s32 active;       /* 0x08 */
    s128 (*handler)(Particle *, s32, s128); /* 0x0C */
    VecUnion speed;   /* 0x10 */
    s128 unk20;
    VecUnion position; /* 0x30 */
    EffectEmitter *emitter; /* 0x40 */
    s32 time;         /* 0x44 */
    f32 size;         /* 0x48 */
    f32 unk4C;
    f32 alpha;        /* 0x50 */
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u16 number;       /* 0x60 */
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

/* What a kind of particle needs */
typedef struct {
    s128 name;
    s32 size;         /* 0x10: without the places */
    u32 prim;         /* 0x14 */
    s128 (*handler)(Particle *, s32, s128); /* 0x18 */
    s32 unk1C;
} ParticleKind;

#endif
