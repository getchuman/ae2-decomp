#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x38];
    void (*start)(void *);
    u8 pad58[0x28];
} Kind; /* size 0x80 */
typedef struct {
    u8 pad0[0x10];
    VecUnion pos;
    VecUnion dir;
    u8 pad30[0xC];
    s32 used;
    u8 pad40[0x8];
    f32 unk48;
    f32 unk4C;
    s32 kind;
    u8 pad54[0x4];
    s32 owner;
    s32 unk5C;
    s32 state;
    s32 unk64;
    u8 pad68[0x8];
    u8 unk70[0x1C0];
    VecUnion unk230;
    VecUnion unk240;
    VecUnion unk250;
    u8 pad260[0x20];
    VecUnion unk280;
    u8 pad290[0x10];
    s128 unk2A0[4];
    s128 unk2E0[4];
    VecUnion unk320[4];
    VecUnion unk360[4];
    VecUnion unk3A0[4];
    s128 unk3E0[4];
    s128 unk420[4];
    u8 pad460[0x10];
    u8 unk470[0x180];
} Shot; /* size 0x5F0 */

void *memset(void *, s32, u32);
void func_001AD330(void *, s128, u32, s32);
void mat_face(void *, s128);
void func_0026D988(s32);
s32 vehicle_find_free(void);
s128 vehicle_message(s32, s32, s128);
void func_00359478(void *);
extern Kind D_004D5A10[];
extern Shot D_005DFD50[];

/* matching device: vec_with_w of mmi.h with one variable for both steps, as in vec_only_x there. With the variable of each
   macro the compiler finishes the first vector before it loads the 0.0f of the second one. */
static inline s128 with_w(s128 v, f32 w) {
    s128 r;

    __asm__("ppacw %0,%1,%2" : "=r"(r) : "r"(w), "r"(v));
    __asm__("prot3w %0,%1" : "=r"(r) : "r"(r));
    return pcpyld(r, v);
}

s128 vehicle_make(s128 name, s128 pos, s128 dir, s32 kind, s128 owner) {
    s32 index = vehicle_find_free();
    Shot *shot;
    Kind *entry;
    s32 i;

    if (index < 0) {
        return vec_words(-1, 0, 0, 0);
    }
    shot = &D_005DFD50[index];
    entry = &D_004D5A10[kind];
    memset(shot, 0, sizeof(Shot));
    func_001AD330(shot, name, (u32) shot, (s32) vehicle_message);
    shot->used = 1;
    shot->pos.v = shot->unk230.v = shot->unk240.v = with_w(pos, 1.0f);
    shot->dir.v = shot->unk280.v = with_w(dir, 0.0f);
    shot->unk48 = entry->unk14;
    shot->unk4C = entry->unk18;
    shot->owner = low_word(owner);
    shot->state = 5;
    shot->kind = kind;
    shot->unk250.v = 0;
    shot->unk64 = 0;
    shot->unk5C = 0;
    mat_identity(shot->unk2E0);
    mat_face(shot->unk2A0, shot->unk280.v);
    for (i = 0; i < 4; i++) {
        shot->unk320[i].v = 0;
        shot->unk360[i].v = shot->pos.v;
        shot->unk3A0[i].v = 0;
    }
    mat_identity(shot->unk2A0);
    mat_identity(shot->unk2E0);
    mat_identity(shot->unk3E0);
    mat_identity(shot->unk420);
    func_00359478(shot->unk470);
    func_0026D988((s32) shot->unk70);
    D_004D5A10[kind].start(shot);
    return vec_words(index, 0, 0, 0);
}
