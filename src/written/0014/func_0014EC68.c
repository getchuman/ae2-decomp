#include "mmi.h"

typedef struct {
    u8 pad[0x5AC];
    void *left, *right;
} State;

extern s128 D_004EF830[], D_004EF840[];
extern void func_00280FD8(void *);
extern s128 func_0017CAC8(s128, f32);
extern void *func_002812C0(s128, s128, s128, f32);

void func_0014EC68(State *s, s32 mode) {
    s128 name = mode ? D_004EF830[0] : D_004EF840[0];

    if (s->left) {
        func_00280FD8(s->left);
    }
    if (s->right) {
        func_00280FD8(s->right);
    }
    s->left = func_002812C0(name, vec_set(74.1f, 121.8f, -275.0f, 0.0f), func_0017CAC8(vec_set(0.0f, 0.0f, 1.0f, 0.0f), -0.61086512f), 1.0f);
    s->right = func_002812C0(name, vec_set(-74.1f, 121.8f, -275.0f, 0.0f), func_0017CAC8(vec_set(0.0f, 0.0f, 1.0f, 0.0f), 0.61086512f), 1.0f);
}
