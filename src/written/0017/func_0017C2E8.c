#include "vu0.h"

s128 bs_place(s32);
void func_0013E940(s32);
s32 effect_make(s128, s128);
extern s128 D_004F6E50[];

typedef struct {
    u8 pad[0x730];
} Actor;

void func_0017C2E8(Actor *actors) {
    s32 i;

    for (i = 0; i < 5; i++) {
        Actor *actor = &actors[i];

        func_0013E940((s32) actor);
        effect_make(D_004F6E50[0], vec_add(bs_place((s32) actor), vec_only_y(10.0f)));
    }
}
