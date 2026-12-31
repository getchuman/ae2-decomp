#include "common.h"

typedef struct {
    u8 data[0x730];
} Part;

typedef struct {
    Part parts[5];
    s32 flags, state, timer;
    u8 pad[16];
    f32 duration;
} Actor;

extern s128 D_004F6DE0, D_004F6DF0, D_004F6E00, D_004F6E10;
Actor *object_work(void *, s32);
void bs_specdummy_set_motions(Actor *, s128, s32);
s32 func_0013EA48(Actor *);
void func_0017C2E8(Actor *);
void object_remove(void *);
s128 player_place(void);
void func_0013E978(Part *, s128);
void bs_common_step(Part *);

s128 bs_specdummy_step(void *obj) {
    Actor *a = object_work(obj, 0);
    Part *p;

    switch (a->state) {
    case 0:
        bs_specdummy_set_motions(a, D_004F6DE0, 1);
        a->state++;
        break;
    case 1:
        if (!func_0013EA48(a)) {
            bs_specdummy_set_motions(a, D_004F6DF0, 1);
            a->timer = a->duration;
            a->state++;
        }
        break;
    case 2:
        if (!func_0013EA48(a)) {
            bs_specdummy_set_motions(a, D_004F6E00, -1);
        }
        if (--a->timer <= 0) {
            bs_specdummy_set_motions(a, D_004F6E10, 1);
            a->state++;
        }
        break;
    case 3:
        if (!func_0013EA48(a)) {
            a->state++;
        }
        break;
    case 4:
        func_0017C2E8(a);
        object_remove(obj);
        break;
    }
    p = a->parts;
    do {
        func_0013E978(p, player_place());
        bs_common_step(p);
    } while ((s32)++p < (s32)(a->parts + 5));
    return 0;
}
