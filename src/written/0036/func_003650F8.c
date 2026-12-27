#include "common.h"

typedef struct { s64 low, high; } Pair;
extern Pair D_00528500, D_00528510;

typedef struct {
    s32 count;
    u8 pad[8];
    s32 offset;
    u8 tail[16];
} Group;

typedef struct {
    s32 unk, count;
    u8 pad[8];
    Group groups[1];
} Model;

typedef struct {
    Model *model;
    u8 pad[0x9C];
    s128 min, max;
} Instance;

void func_003650A8(Group *);
void func_00365058(void *);

static inline void extend_bounds(void *part)
{
    __asm__ volatile("lqc2 $vf3,16(%0)\n\tlqc2 $vf4,32(%0)" : : "r"(part));
    __asm__ volatile("vmini.xyzw $vf1,$vf1,$vf3\n\tvmax.xyzw $vf2,$vf2,$vf4");
}

void func_003650F8(Instance *obj)
{
    Model *model = obj->model;
    /* Matching device: keep the table base and current group in separate registers. */
    register Group *groups __asm__("$22") = model->groups;
    Pair low = D_00528500, high = D_00528510;
    s32 i, j;
    register Group *g __asm__("$17");

    __asm__ volatile("lqc2 $vf1,%0" : : "m"(low));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(high));
    i = 0;
    if (model->count > 0) {
        g = groups;
        do {
            s32 offset = i * (s32)sizeof(Group);
            func_003650A8(g);
            j = 0;
            if (g->count > 0) {
                Group *current = g;
                u8 *p = (u8 *)(offset + (s32)groups + 12);
                do {
                    s32 index = *(s32 *)p;
                    p += 8;
                    j++;
                    func_00365058((u8 *)model + index * 16);
                } while (j < current->count);
            }
            {
                /* Retain the scaled offset in v0 before adding the model base. */
                register s32 off __asm__("$2") = g->offset * 16;
                extend_bounds((void *)((s32)model + off));
            }
            i++;
            g++;
        } while (i < model->count);
    }
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(obj->min));
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(obj->max));
}
