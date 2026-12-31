#include "common.h"

typedef struct { s64 low, high; } Pair;
extern Pair D_00528500, D_00528510;

/* A shape in up to three versions, as in func_00365780. */
typedef struct {
    s32 levels;
    s32 unk4;
    struct {
        s32 distance;
        s32 offset;
    } level[3];
} Shape; /* size 0x20 */

typedef struct {
    s32 unk0;
    s32 count;
    u8 pad8[8];
    Shape shapes[1];
} Model;

typedef struct {
    Model *model;
    u8 pad[0x9C];
    s128 min, max;
} Instance;

void func_003650A8(Shape *);
void func_00365058(void *);

static inline void extend_bounds(void *part)
{
    __asm__ volatile("lqc2 $vf3,16(%0)\n\tlqc2 $vf4,32(%0)" : : "r"(part));
    __asm__ volatile("vmini.xyzw $vf1,$vf1,$vf3\n\tvmax.xyzw $vf2,$vf2,$vf4");
}

static inline void *part_at(void *model, s32 offset)
{
    return (u8 *) model + offset * 16;
}

void func_003650F8(Instance *obj)
{
    Model *model = obj->model;
    Shape *shapes = model->shapes;
    Pair low = D_00528500, high = D_00528510;
    s32 i, j;

    __asm__ volatile("lqc2 $vf1,%0" : : "m"(low));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(high));
    for (i = 0; i < model->count; i++) {
        func_003650A8(&shapes[i]);
        for (j = 0; j < shapes[i].levels; j++) {
            func_00365058(part_at(model, shapes[i].level[j].offset));
        }
        extend_bounds(part_at(model, shapes[i].level[0].offset));
    }
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(obj->min));
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(obj->max));
}
