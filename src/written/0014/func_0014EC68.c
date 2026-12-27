#include "mmi.h"

typedef struct {
    u8 pad[0x5AC];
    void *left, *right;
} State;

extern s128 D_004EF830[], D_004EF840[];
extern const f32 D_0052D0A4, D_0052D0A8, D_0052D0AC, D_0052D0B0, D_0052D0B4;
extern void func_00280FD8(void *);
extern s128 func_0017CAC8(s128, f32);
extern void *func_002812C0(s128, s128, s128, f32);

void func_0014EC68(State *s, s32 mode) {
    /* Match the selected address in v0 and the object name in s5. */
    register s128 *address __asm__("$2") = mode ? D_004EF830 : D_004EF840;
    register s128 name __asm__("$21") = *address;
    s128 pos, dir;
    {
        /* Reuse v0 after loading the selected name. */
        register void *left __asm__("$2") = s->left;
        if (left) {
            func_00280FD8(left);
        }
    }
    {
        register void *right __asm__("$2") = s->right;
        register void *arg __asm__("$4") = right;
        if (right) {
            func_00280FD8(arg);
        }
    }
    pos = vec_set(D_0052D0A4, 121.8f, D_0052D0A8, 0.0f);
    dir = func_0017CAC8(vec_set(0.0f, 0.0f, 1.0f, 0.0f), D_0052D0AC);
    s->left = func_002812C0(name, pos, dir, 1.0f);
    pos = vec_set(D_0052D0B0, 121.8f, D_0052D0A8, 0.0f);
    dir = func_0017CAC8(vec_set(0.0f, 0.0f, 1.0f, 0.0f), D_0052D0B4);
    s->right = func_002812C0(name, pos, dir, 1.0f);
}
