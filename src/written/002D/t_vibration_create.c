#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct Node {
    struct Node *next;
    u8 pad4[0xC];
    s128 pos;
    s32 id;
    s32 size;
    s32 unk28;
    s32 unk2C;
} Node; /* size 0x30 */
typedef struct Shape {
    void *model;
    struct Shape *next;
    f32 unk8;
    u8 padC[4];
    Node nodes[16];
    u8 pad310[0x10];
    f32 reach;
    u8 pad324[0xC];
} Shape; /* size 0x330 */
typedef struct {
    u8 pad0[0x2BC];
    s32 unk2BC;
    u8 pad2C0[0x100];
    Shape *first;
    Shape *shapes;
    s32 count;
    u8 pad3CC[4];
} Object; /* size 0x3D0 */

void stage_object_create(s32, Object *, s32);
s32 func_001DA978(s32);
Shape *heap_alloc(s32, s32, s32);
void *object_find(s128);
extern s32 D_0053479C;
extern s32 D_004DE670[16];

/* Reads up to eight names of shapes from the script and builds a chain of shapes from them, each with sixteen nodes in a chain. */
s128 t_vibration_create(s32 arg0, Object *self, s128 arg2) {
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
        self->shapes[i].reach = low_float(script_arg(0x29)) * 10.0f;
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
            self->shapes[i].nodes[k].unk2C = -1;
            self->shapes[i].nodes[k].id = D_004DE670[k];
            self->shapes[i].nodes[k].size = low_word(script_arg(k + 24));
            self->shapes[i].nodes[k].unk28 = 0;
        }
    }
    return 0;
}
