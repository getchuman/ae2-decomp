#include "mmi.h"

typedef struct {
    u8 pad[0x5AC];
    void *left, *right;
} State;

extern s128 D_004EF830[], D_004EF840[];
extern void effect_kill(void *);
extern s128 vec_turn_y(s128, f32);
extern void *effect_make_turned(s128, s128, s128, f32);

void func_0014EC68(State *s, s32 mode) {
    s128 name = mode ? D_004EF830[0] : D_004EF840[0];

    if (s->left) {
        effect_kill(s->left);
    }
    if (s->right) {
        effect_kill(s->right);
    }
    s->left = effect_make_turned(name, vec_set(74.1f, 121.8f, -275.0f, 0.0f), vec_turn_y(vec_set(0.0f, 0.0f, 1.0f, 0.0f), -0.61086512f), 1.0f);
    s->right = effect_make_turned(name, vec_set(-74.1f, 121.8f, -275.0f, 0.0f), vec_turn_y(vec_set(0.0f, 0.0f, 1.0f, 0.0f), 0.61086512f), 1.0f);
}
