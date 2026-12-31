#include "item_anim.h"

extern s128 D_003DD2A0[];
extern s32 D_0053675C;

void vu1_send_projection(s128 *);
void vu1_program_use(s32);
void smd_draw(void *, s32, f32);

void sto_draw_sky(s32 i, s32 arg1) {
    if (D_00601470[i].state == 2) {
        vu1_send_projection(D_003DD2A0);
        vu1_program_use(0x110004);
        D_0053675C = 2;
        smd_draw(D_00601470[i].data, arg1, 0.0f);
    }
}
