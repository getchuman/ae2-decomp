#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct Node {
    struct Node *next;
    s32 id;
    s32 bone;
    s32 unkC;
} Node; /* size 0x10 */
typedef struct Shape {
    void *model;
    struct Shape *next;
    f32 unk8;
    Node nodes[16];
    u8 pad10C[0x14];
} Shape; /* size 0x120 */
typedef struct {
    u8 pad0[0x2BC];
    s32 unk2BC;
    u8 pad2C0[0x100];
    Shape *first;
    Shape *shapes;
    s32 count;
    s32 unk3CC;
} Object; /* size 0x3D0 */

void stage_object_create(s32, Object *, s32);
s32 func_001DA978(s32);
Shape *heap_alloc(s32, s32, s32);
void *object_find(s128);
s32 item_kind_find(s32);
extern s32 D_0053479C;
extern s32 D_004DE670[16];

/* Reads up to eight names of shapes from the script and builds a chain of shapes from them, each with sixteen nodes in a chain. */
s128 t_dropitem_create(s32 arg0, Object *self, s128 arg2) {
    s128 names[8];
    s32 count = 0;
    s32 i, k;

    stage_object_create(arg0, self, 0);
    self->unk2BC = low_word(script_arg(0x18));
    for (i = 0; i < 8; i++) {
        s128 name = script_arg(i);

        if (!vec_is_zero(name)) {
            names[count++] = name;
        }
    }
    self->count = count;
    self->shapes = heap_alloc(count * sizeof(Shape), func_001DA978(arg0), D_0053479C);
    self->unk3CC = low_word(script_arg(0x19));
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
            s32 id = low_word(script_arg(k + 8));

            if (id == 0) {
                self->shapes[i].nodes[k].id = -1;
            } else {
                self->shapes[i].nodes[k].id = item_kind_find(id);
            }
        }
        for (k = 0; k < 4; k++) {
            s32 id = low_word(script_arg(k + 12));

            if (id == 0) {
                self->shapes[i].nodes[k + 4].id = -1;
            } else {
                self->shapes[i].nodes[k + 4].id = item_kind_find(id);
            }
        }
        for (k = 0; k < 4; k++) {
            s32 id = low_word(script_arg(k + 16));

            if (id == 0) {
                self->shapes[i].nodes[k + 8].id = -1;
            } else {
                self->shapes[i].nodes[k + 8].id = item_kind_find(id);
            }
        }
        for (k = 0; k < 2; k++) {
            s32 id = low_word(script_arg(k + 20));

            if (id == 0) {
                self->shapes[i].nodes[k + 12].id = -1;
            } else {
                self->shapes[i].nodes[k + 12].id = item_kind_find(id);
            }
        }
        for (k = 0; k < 2; k++) {
            s32 id = low_word(script_arg(k + 22));

            if (id == 0) {
                self->shapes[i].nodes[k + 14].id = -1;
            } else {
                self->shapes[i].nodes[k + 14].id = item_kind_find(id);
            }
        }
        for (k = 0; k < 16; k++) {
            self->shapes[i].nodes[k].unkC = -1;
            self->shapes[i].nodes[k].bone = D_004DE670[k];
        }
    }
    return 0;
}
