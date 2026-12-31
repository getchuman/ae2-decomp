#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"

/* What the function shows of the structures, see t_effect_create. The names are guesses. */
typedef struct Node {
    struct Node *next;
    s32 effect;
    u8 pad8[8];
    s128 pos;
    s32 unk20;
    s32 bone;
    s32 size;
    s32 unk2C;
} Node; /* size 0x30 */
typedef struct Shape {
    s32 owner;
    struct Shape *next;
    Node *used;
    u8 padC[4];
    Node nodes[16];
    s128 tip, head, tail, way;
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
    s32 chance;
    s32 started;
    u8 pad3D4[0xC];
    s128 now, before;
    s128 unk400, unk410;
    f32 unk420;
    u8 pad424[0xC];
    s128 unk430, unk440;
} Object; /* size 0x450 */

/* The fast memory of the processor. */
typedef struct {
    u8 pad0[0x210];
    VecUnion matrix[4];
} Scratch;
#define SCRATCH ((Scratch *) 0x70003000)
#define TURNED ((VecUnion *) 0x70003210)

void func_001C9B50(void *, s128, s128, s128);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void effect_end(s32);
void func_00281910(s32, s128, s128, void *, s32);
void t_effect_make(s32, Object *, Shape *, Node *);
void func_002D59B0(Shape *);
void t_effect_list_remove(Shape *, Node *);
s32 t_effect_list_add(Shape *, Node *);
s128 object_param(s32, s32);
void stage_object_step(s32, Object *, s32);
s32 func_0033B780(s32);
extern s128 D_00520710[];

/* a pointer as a script value. Not script_int: here the first step has a register of its own, so that the compiler can take both
   out of the loop. */
static inline s128 script_pointer(void *value) {
    s128 low = ppacw_0b(value);
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "0"(low));
    return r;
}

static inline void turn_to(s128 way) {
    func_001C9B50(TURNED, vec_normalize(vec_cross(way, vec_axis_y())), way, vec_axis_y());
}

/* Moves the effects of each shape along with its owner. */
s128 t_effect_step(s32 arg0, Object *self, s128 arg2) {
    s128 tail, head;
    s128 pos, way, tip;
    Shape *shape, *next;
    Node *node, *after;
    s32 owner, bones, i;

    stage_object_step(arg0, self, 0);
    shape = self->first;
    tail = 0;
    head = 0;
    for (; shape != NULL; shape = next) {
        next = shape->next;
        owner = func_0033B780(shape->owner);
        if (owner == 0) {
            continue;
        }
        bones = func_001DA8C8(owner);
        if (low_float(object_param(owner, 3)) != 0.0f) {
            continue;
        }
        if (self->unk2BC & 0x80) {
            pos = object_position(arg0);
        } else if (self->unk2C0 & 1) {
            void *receiver = (void *) func_001DA978(owner);

            s128 name = D_00520710[0];

            script_begin();
            script_push(name);
            script_push(script_pointer(TURNED));
            SCRIPT_RECEIVER(receiver)(receiver, 0xE, (s128) 0);
            script_end();
            pos = SCRATCH->matrix[3].v;
        } else {
            pos = object_position(owner);
        }
        if (self->unk2E4 & 1) {
            if (!(self->unk2BC & 0x10)) {
                way = object_direction(owner);
                turn_to(way);
                SCRATCH->matrix[3].v = pos;
                SCRATCH->matrix[3].f[3] = 1.0f;
                tip = mat_apply(TURNED, self->unk400);
                if (self->unk2BC & 8) {
                    head = tip;
                    tip = pos;
                }
            } else {
                tip = vec_add_xyz(pos, self->unk400);
                if (self->unk2BC & 8) {
                    head = tip;
                    tip = pos;
                }
            }
        } else {
            tip = pos;
        }
        if (self->unk2BC & 8) {
            if (!(self->unk2BC & 0x10)) {
                way = object_direction(owner);
                turn_to(way);
                SCRATCH->matrix[3].v = pos;
                SCRATCH->matrix[3].f[3] = 1.0f;
                tail = mat_apply(TURNED, self->unk410);
            } else {
                tail = vec_add_xyz(pos, self->unk410);
            }
        }
        if (self->started == 0) {
            self->started = 1;
            self->now = pos;
        }
        self->before = self->now;
        self->now = pos;
        if (self->unk2BC & 0x40) {
            way = object_direction(arg0);
        } else if (!(self->unk2BC & 0x20)) {
            way = object_direction(owner);
        } else {
            way = vec_normalize(vec_sub(self->before, self->now));
            if (vec_x(vec_length(way)) == 0.0f) {
                way = vec_axis_y();
            }
        }
        shape->tip = tip;
        shape->head = head;
        shape->tail = tail;
        shape->way = way;
        if (bones & 0x1000000) {
            func_002D59B0(shape);
        }
        if (!(self->unk2C0 & 2) && (bones & 0x10000)) {
            func_002D59B0(shape);
        }
        for (i = 0; i < 3; i++) {
            node = &shape->nodes[i + 4];
            if (!(bones & node->bone) && node->effect != 0) {
                effect_end(node->effect);
                node->unk20 = -1;
                node->effect = 0;
                node->unk2C = 0;
                t_effect_list_remove(shape, node);
            }
        }
        for (i = 0; i < 16; i++) {
            node = &shape->nodes[i];
            if (!vec_is_zero(node->pos)) {
                if ((self->unk2BC & 8) && node->effect != 0) {
                    turn_to(way);
                    SCRATCH->matrix[3].v = vec_unit_w();
                    SCRATCH->matrix[3].f[3] = 1.0f;
                    func_00281910(node->effect, self->unk430, shape->head, TURNED, 0);
                    func_00281910(node->effect, self->unk440, shape->tail, TURNED, 0);
                }
                if (bones & node->bone) {
                    t_effect_list_add(shape, node);
                }
            }
        }
        for (node = shape->used; node != NULL; node = after) {
            after = node->next;
            if (node->size != 0) {
                if (node->unk2C++ <= node->size) {
                    continue;
                }
                node->unk2C = node->size;
            }
            /* matching device: the same lines twice instead of one condition with "or". */
            if (self->chance == 0) {
                if (node->unk20 < 0) {
                    t_effect_make(arg0, self, shape, node);
                    node->unk2C = 0;
                }
            } else if (random_below(self->chance) == 0) {
                if (node->unk20 < 0) {
                    t_effect_make(arg0, self, shape, node);
                    node->unk2C = 0;
                }
            }
            t_effect_list_remove(shape, node);
        }
    }
    return 0;
}
