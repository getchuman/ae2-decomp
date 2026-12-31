#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001B9958(s32, f32, f32);
void func_0026DB18(s32, s32);
void gadget_message_current(s32);
void player_advance_motion(s32);
void player_draw_model(s32);
void player_draw_hair(s32);
s32 player_get(s32);
s32 model_queue_add(s32);

extern s8 D_0053592E;

/* matching device: the second operand goes through a variable of its own; the game has a copy of it. */
static inline s128 cross_product(s128 a, s128 b) {
    s128 second = b;

    return vec_cross(a, second);
}

void player_title_draw(void) {
    VecUnion axes[4];
    s128 right;
    s128 front;
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = player_get(0);
    temp_s1 = temp_v0 + 0x190;
    player_advance_motion(temp_v0);
    player_draw_model(temp_v0);
    model_queue_add(temp_v0 + 0x50);
    if (D_0053592E == 0) {
        func_0026DB18(temp_s1, 0x14);
        player_draw_hair(temp_v0);
        model_queue_add(temp_s1);
    }
    gadget_message_current(4);
    front = vec_with_w(vec_scale(M2C_FIELD(temp_v0, s128 *, 0x840), 1.1f), 0.0f);
    right = ppacw_0b(ppacw_0b(1.0f));
    axes[0].v = right;
    axes[1].v = front;
    axes[2].v = cross_product(right, front);
    axes[2].v = vec_normalize(axes[2].v);
    axes[3].v = vec_with_w(vec_with_y_in_high(M2C_FIELD(temp_v0, s128 *, 0x6A0), M2C_FIELD(temp_v0, f32 *, 0x8A4)), 1.0f);
    func_001B9958((s32) axes, 5.9999996f, 0.4f);
}
