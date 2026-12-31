#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

void func_0026CA10(s32, s128);
void timer_window_set_time(s32, f32);
s32 func_0026D598(s32);
void cnt_down_send_req_kill(s32);
s32 player_new_gadget_slot(void);
f32 player_new_gadget_fade(void);
s32 player_state(void);
void player_freeze(s32);
s32 player_is_frozen(void);
typedef struct { u32 f0; u8 p0[0x2C]; f32 f30; } T0054A700;
extern T0054A700 D_0054A700;
typedef struct { u8 p0[0x20]; f32 f20; } T0054A710;
extern T0054A710 D_0054A710;

void time_attack_update(void) {
    f32 temp_f0;
    f32 var_f20;
    void *temp_s0;
    if ((u32) D_0054A700.f0 < 2U) {
        goto block_19;
    }
    if (D_0054A700.f0 != 2) {
        goto block_5;
    }
    temp_s0 = (void *)&D_0054A700 + 0x20;
    if (func_0026D598((s32) temp_s0) == 0) {
        goto block_4;
    }
    cnt_down_send_req_kill((s32) temp_s0);
    player_freeze(0);
    D_0054A700.f0 = 3U;
block_4:
block_5:
    if (D_0054A700.f0 == 3) {
        goto block_7;
    }
    goto block_13;
block_7:
    if (D_003B20A0.pause != 0) {
        goto block_12;
    }
    if (player_is_frozen() != 0) {
        goto block_12;
    }
    if (player_state() == 0x30) {
        goto block_12;
    }
    temp_f0 = D_0054A700.f30 + (1.0f / FRAMES(60));
    D_0054A700.f30 = temp_f0;
    D_0054A700.f30 = float_min(temp_f0, 6000.0f);
block_12:
    timer_window_set_time((s32) (void *)&D_0054A710, D_0054A710.f20);
block_13:
    var_f20 = 0.32f;
    if (player_new_gadget_slot() == 0) {
        goto block_16;
    }
    if (player_new_gadget_slot() == 1) {
        goto block_16;
    }
    if (player_new_gadget_slot() != 3) {
        goto block_17;
    }
block_16:
    var_f20 -= player_new_gadget_fade() * 0.04f;
block_17:
    func_0026CA10((s32) (void *)&D_0054A710, vec_set(var_f20, 0.09f, 0.0f, 0.0f));
    return;
block_19:
    return;
}
