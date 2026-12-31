#include "vu0.h"

s128 func_0013E678(s32);
void func_0013E940(s32);
s32 func_00281290(s128, s128);
extern s128 D_004F6E50[];

typedef struct {
    u8 pad[0x730];
} Actor;

void func_0017C2E8(Actor *actors) {
    s32 i;

    for (i = 0; i < 5; i++) {
        Actor *actor = &actors[i];

        func_0013E940((s32) actor);
        func_00281290(D_004F6E50[0], vec_add(func_0013E678((s32) actor), vec_only_y(10.0f)));
    }
}
