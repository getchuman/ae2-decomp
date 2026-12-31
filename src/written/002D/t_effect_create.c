#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct Node {
    struct Node *next;
    f32 unk4;
    u8 pad8[8];
    s128 pos;
    s32 unk20;
    s32 bone;
    s32 size;
    s32 unk2C;
} Node; /* size 0x30 */
typedef struct Shape {
    void *model;
    struct Shape *next;
    f32 unk8;
    u8 padC[4];
    Node nodes[16];
    u8 pad310[0x40];
} Shape; /* size 0x350 */
typedef struct {
    u8 pad0[0x2BC];
    s32 unk2BC, unk2C0, unk2C4;
    u8 pad2C8[0x1C];
    s32 unk2E4;
    u8 pad2E8[0xD8];
    Shape *first;
    Shape *shapes;
    s32 count;
    s32 unk3CC;
    u8 pad3D0[0x30];
    s128 unk400, unk410;
    f32 unk420;
    u8 pad424[0xC];
    s128 unk430, unk440;
} Object; /* size 0x450 */

void stage_object_create(s32, Object *, s32);
s32 func_001DA978(s32);
Shape *heap_alloc(s32, s32, s32);
void *object_find(s128);
extern s32 D_0053479C;
extern s32 D_004DE670[16];

/* Reads up to eight names of shapes from the script and builds a chain of shapes from them, each with sixteen nodes in a chain. */
s128 t_effect_create(s32 arg0, Object *self, s128 arg2) {
    s128 names[8];
    s32 count = 0;
    s32 i, k;

    stage_object_create(arg0, self, 0);
    self->unk2BC = low_word(script_arg(0x28));
    for (i = 0; i < 8; i++) {
        s128 name = script_arg(i);

        if (!vec_is_zero(name)) {
            names[count++] = name;
        }
    }
    if (count == 0) {
        names[0] = *(s128 *) func_001DA978(arg0);
        count = 1;
    }
    self->count = count;
    self->shapes = heap_alloc(count * sizeof(Shape), func_001DA978(arg0), D_0053479C);
    self->first = NULL;
    for (i = 0; i < self->count - 1; i++) {
        self->shapes[i].next = &self->shapes[i + 1];
        self->shapes[i].unk8 = 0.0f;
        for (k = 0; k < 15; k++) {
            self->shapes[i].nodes[k].next = &self->shapes[i].nodes[k + 1];
        }
        self->shapes[i].nodes[15].next = NULL;
    }
    self->shapes[i].next = NULL;
    self->shapes[i].unk8 = 0.0f;
    for (k = 0; k < 15; k++) {
        self->shapes[i].nodes[k].next = &self->shapes[i].nodes[k + 1];
    }
    self->shapes[i].nodes[15].next = NULL;
    for (i = 0; i < self->count; i++) {
        self->shapes[i].model = object_find(names[i]);
        self->shapes[i].next = self->first;
        self->first = &self->shapes[i];
        for (k = 0; k < 4; k++) {
            self->shapes[i].nodes[k].pos = script_arg(k + 8);
        }
        for (k = 0; k < 4; k++) {
            self->shapes[i].nodes[k + 4].pos = script_arg(k + 12);
        }
        for (k = 0; k < 4; k++) {
            self->shapes[i].nodes[k + 8].pos = script_arg(k + 16);
        }
        for (k = 0; k < 2; k++) {
            self->shapes[i].nodes[k + 12].pos = script_arg(k + 20);
        }
        for (k = 0; k < 2; k++) {
            self->shapes[i].nodes[k + 14].pos = script_arg(k + 22);
        }
        for (k = 0; k < 16; k++) {
            self->shapes[i].nodes[k].unk20 = -1;
            self->shapes[i].nodes[k].unk4 = 0.0f;
            self->shapes[i].nodes[k].bone = D_004DE670[k];
            self->shapes[i].nodes[k].size = low_word(script_arg(k + 24));
            self->shapes[i].nodes[k].unk2C = 0;
        }
    }
    self->unk400 = vec_set(low_float(script_arg(0x29)) * 10.0f, low_float(script_arg(0x2A)) * 10.0f, low_float(script_arg(0x2B)) * 10.0f, 1.0f);
    self->unk410 = vec_set(low_float(script_arg(0x2C)) * 10.0f, low_float(script_arg(0x2D)) * 10.0f, low_float(script_arg(0x2E)) * 10.0f, 1.0f);
    if (low_float(self->unk400) != 0.0f || low_float(prot3w(self->unk400)) != 0.0f || low_float(pcpyud_a0(self->unk400)) != 0.0f) {
        self->unk2E4 |= 1;
    }
    self->unk420 = low_float(script_arg(0x30));
    self->unk430 = script_arg(0x31);
    self->unk440 = script_arg(0x32);
    self->unk3CC = (s32) script_arg(0x33);
    self->unk2C0 = low_word(script_arg(0x34));
    self->unk2C4 &= ~1;
    return 0;
}
