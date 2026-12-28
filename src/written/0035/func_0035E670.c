#include "item_anim.h"

extern s128 D_003DD2A0[];
extern s32 D_0053675C;

void func_003665C8(s128 *);
void func_001C8DF8(s32);
void func_0035A5A0(void *, s32, f32);

void func_0035E670(s32 i, s32 arg1) {
    if (D_00601470[i].state == 2) {
        func_003665C8(D_003DD2A0);
        func_001C8DF8(0x110004);
        D_0053675C = 2;
        func_0035A5A0(D_00601470[i].data, arg1, 0.0f);
    }
}
