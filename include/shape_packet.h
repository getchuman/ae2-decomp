#ifndef SHAPE_PACKET_H
#define SHAPE_PACKET_H

#include "common.h"
#include "mmi.h"
#include "gs_packet.h"

/*
 * What func_0035A068 and func_0035A5A0 have in common: both write the strips of a model to the packet for the vector
 * unit. The names are guesses.
 */

/* A strip of a model. Its data are given by address; the flags say which of them move from frame to frame. */
typedef struct {
    u32 count;
    s32 flags;
    u8 pad8[0x8];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} Strip;

/* A part of a model with the box around it. */
typedef struct {
    s32 unk0;
    s32 material;
    s32 texture;
    s32 id;
    s32 count;
    Strip *unk14;
    Strip *strips;
    s32 unk1C;
    s128 min;
    s128 max;
} Part;

typedef struct {
    s32 flags;
    u8 pad4[0xC];
} Material;

typedef struct {
    s32 unk0;
    Part *parts;
    u8 pad8[0x8];
    u32 frames;
    u32 count;
    u8 pad18[0x4];
    s32 keyCount;
    f32 *keys;
    Material *materials;
} Shape;

GsEntry *func_001C8570(void);
void func_001C8658(GsEntry *, s32);
s32 func_001C8DF8(s32);
void func_0034D3E0(s32);
void func_00359E90(s128 *);

/* Entry points of the program for the vector unit. */
extern u8 D_1B0[], D_200[], D_2B8[], D_3A8[], D_468[], D_4C0[], D_5A0[];

static inline s32 is_outside(s128 *box) {
    s32 result;

    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)" : : "r"(box));
    __asm__ volatile("vnop\n\tvcallms 0x9E8\n\tcfc2.i %0,$15" : "=r"(result));
    return result;
}

/*
 * Has the vector unit fetch count values from an address. A macro, since only then are the addresses of the entries
 * formed as offsets of p.
 */
#define PACKET_REF(p, i, size, address, where, count, format) \
    { \
        p[i].b[3] = 0x30; \
        p[i].w[1] = (address); \
        p[i].h[0] = (size); \
        p[i].b[11] = 0; \
        p[i].b[15] = (format); \
        p[i].h[6] = (where); \
        p[i].b[14] = (count); \
    }

/* Starts the program of the vector unit at an entry point. */
#define PACKET_CALL(p, i, entry) \
    { \
        p[i].q = 0; \
        p[i].b[3] = 0x10; \
        p[i].b[15] = 0x14; \
        p[i].h[6] = (u32) (entry) >> 3; \
    }

#endif
