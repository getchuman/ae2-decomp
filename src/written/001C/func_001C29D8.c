#include "vu0.h"

typedef struct {
    u8 pad[0x30];
    s128 value;
    void *model, *left, *right;
    u8 state[0x14];
    s128 position;
} Actor;

extern s128 D_00501E90[], D_00501EA0[], D_00501EB0[];
extern VecUnion D_00501EC0[];
extern void func_001C1A30(Actor *, s32, s32);
extern void *func_00209468(s128, s128, s128, s128);
extern s128 func_001C28D8(void *, s32, s32);
extern void func_00207D48(void *, s32);
extern void *func_00208750(void *, s128);
extern void func_001E0C80(void *);
extern void func_001E0D48(void *, s32);
extern void func_001C2930(Actor *);

void func_001C29D8(Actor *a, s32 b, s32 c) {
    /* Keep the packed axis in a2. */
    register s128 axis __asm__("$6");
    func_001C1A30(a, b, c);
    axis = pextuw_0b(vec_unit_w());
    a->model = func_00209468(D_00501E90[0], a->position, axis, D_00501EA0[0]);
    a->value = func_001C28D8(a->model, b, c);
    func_00207D48(a->model, 2);
    a->left = func_00208750(a->model, D_00501EB0[0]);
    a->right = func_00208750(a->model, D_00501EC0[0].v);
    func_001E0C80(a->state);
    func_001E0D48(a->state, 3);
    func_001C2930(a);
}
