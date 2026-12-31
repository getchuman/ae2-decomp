#include "vu0.h"

void func_0018BF20(s32, s32);
s32 sound_play(s32);
s32 motion_find(s128);
s32 model_find(s128);
void model_override_texture(s32, s128, s128);

extern s128 D_003B6010[];
extern s128 D_004F7E90;
extern s128 D_004F7EA0;

typedef struct {
    u8 p0[0x40];
    s32 f40;
    s32 f44;
    u8 p1[0xF8];
    s128 f140;
    s128 f150;
    s128 f160;
    s128 f170;
    s128 f180;
    u8 p2[0x1B0];
    s128 f340;
    s128 f350;
    u8 f360;
    u8 p3[0x3];
    f32 f364;
    f32 f368;
    u8 p4[0x4];
    s32 f370;
} State;
extern State D_005382C0;

void func_0018B508(s128 arg0) {
    /* Matching devices: preserve the vector lanes and reuse the state
     * pointer register as the loop cursor once initialization is complete. */
    s128 lower;
    register s128 position __asm__("$3");
    s32 i;
    s128 up;
    register u8 *flag __asm__("$17");
    s128 *key;
    State *state;
    register s128 *table __asm__("$6");
    register s128 zero __asm__("$2");

    register State *obj __asm__("$17") = &D_005382C0;
    if ((u32) (obj->f360 - 2) < 2U) {
        return;
    }
    obj->f40 = motion_find(D_004F7E90);
    obj->f44 = model_find(D_004F7EA0);
    obj->f170 = vec_axis_y();
    up = vec_axis_y();
    position = vec_with_w(arg0, 1.0f);
    table = D_003B6010;
    lower = vec_with_y(position, -1.0f);
    /* Clear the whole quadword with the MMI intrinsic. */
    __asm__("por %0,$0,$0" : "=r"(zero));
    state = obj;
    __asm__("" : "+r"(zero), "+r"(table) : "r"(position));
    obj->f180 = up;
    obj->f140 = lower;
    obj->f368 = 3.0f;
    obj->f340 = zero;
    obj->f350 = zero;
    obj->f364 = 3.0f;
    obj->f150 = position;
    obj->f160 = zero;
    __asm__("" : "+r"(state));
    /* Each 64-byte record has a name at offset 0x10. */
    key = table + 1;
    flag = state->p2;
    for (i = 0; i < 18; i++) {
        s128 name;
        func_0018BF20(i, 0);
        *flag = 0;
        flag += 24;
        name = *key;
        key += 4;
        model_override_texture(state->f44, name, name);
    }
    D_005382C0.f360 = 2U;
    D_005382C0.f370 = 0;
    sound_play(5);
}
