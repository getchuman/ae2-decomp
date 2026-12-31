#ifndef MONKEY_H
#define MONKEY_H

#include "mmi.h"
#include "settings/monkey.h"
#include "settings/monkey_config.h"

/* What a monkey does is a chain of tasks: the task of its `base_algo` starts others such as "walk" or "jump" as its child. The names of the
 * tasks are the game's own, the names of the fields are guesses. */
typedef struct MonkeyTask {
    u8 work[0x100];                /* belongs to the functions of the task */
    /* 0x100 */ struct Monkey *owner;
    /* 0x104 */ struct MonkeyTask *child;
    /* 0x108 */ s32 name;
    /* 0x10C */ s32 start;         /* called once and set to 0 */
    /* 0x110 */ s32 update;
    /* 0x114 */ s32 end;
    /* 0x118 */ s32 callback118;   /* message 6 of the object */
    /* 0x11C */ s32 callback11C;
    /* 0x120 */ s32 on_hit;        /* message 8 */
    /* 0x124 */ s32 callback124;   /* message 18 */
    /* 0x128 */ s32 callback128;   /* message 10 */
    /* 0x12C */ s32 callback12C;   /* messages from 55 on */
    /* 0x130 */ s32 step;
    /* 0x134 */ s32 updates;       /* how often `update` was called */
    /* 0x138 */ struct MonkeyTask *next_free;
} MonkeyTask; /* size 0x140 */

/* The joints of the model with these names */
typedef struct {
    /* 0x00 */ s32 ref;
    /* 0x04 */ s32 base;
    /* 0x08 */ s32 waist;
    /* 0x0C */ s32 nose;
    /* 0x10 */ s32 lhand;
    /* 0x14 */ s32 rhand;
    /* 0x18 */ s32 lamp;
    /* 0x1C */ s32 melee;
    /* 0x20 */ s32 rifle;
    /* 0x24 */ s32 mgun;
    /* 0x28 */ s32 rocket;
    /* 0x2C */ s32 touch0;
    /* 0x30 */ s32 touch1;
} MonkeyMarks; /* size 0x34 */

/* A monkey. monkey_make fills it. The parts have the words of the game (see docs/names.md); `box` and `boxes` are guesses. */
typedef struct Monkey {
    /* 0x000 */ MonkeyTask task;
    /* 0x140 */ s64 id;
    /* 0x148 */ MonkeyProfile *profile;
    /* 0x14C */ MonkeyConfig *config;
    /* 0x150 */ s32 boxes;
    /* 0x154 */ s32 box;           /* the one of `boxes` the monkey is in */
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 banan_sense;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ s32 sensor;
    /* 0x168 */ s32 count;
    /* 0x16C */ s32 vital;
    /* 0x170 */ s32 model;
    /* 0x174 */ s32 animod;
    /* 0x178 */ s32 lamp[3];
    /* 0x184 */ MonkeyMarks marks;
    /* 0x1B8 */ f32 unk1B8;         /* set as a float, but monkey_trail_end reads it as a number */
    /* 0x1BC */ s32 flags;
    /* 0x1C0 */ s32 dmg_iso_len;
    /* 0x1C4 */ struct Monkey *next_free;
} Monkey; /* size 0x1D0 */

#endif
