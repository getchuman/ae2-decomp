#include "common.h"
#include "mmi.h"

extern struct {
    s32 state;
    void *buffer;
    s128 key;
} D_00538650;
extern s128 D_004F96A0;
extern s128 D_004F96B0[];
extern s32 D_00534618;

s32 disc_wait(void);
void func_0018DBF0(s128);
void heap_free(void *, s32);
void scene_free_group_2(s32);
void fade_start(s32, s32, s128);

void demo_pack_free(void) {
    s128 old;

    if (D_00538650.state == 1) {
        disc_wait();
    }
    if (D_00538650.state >= 2) {
        scene_free_group_2(0x40000000);
        if (D_00538650.buffer) {
            heap_free(D_00538650.buffer, D_00534618);
            D_00538650.buffer = NULL;
        }
        old = D_00538650.key;
        D_00538650.state = 0;
        D_00538650.key = 0;
        if (vec_equal(old, D_004F96A0)) {
            fade_start(1, 100, 0);
            func_0018DBF0(D_004F96B0[0]);
        }
    }
}
