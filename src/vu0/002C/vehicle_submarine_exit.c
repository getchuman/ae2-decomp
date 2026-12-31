#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 sound_play(s32);
void sound_stop(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
void pipocchi_ride_end(void);
void player_show_gadget(s32);
s32 motion_find(s128);
s32 model_find(s128);
typedef struct { u8 p0[0x20]; s128 f20; } T004D5DA0;
extern T004D5DA0 D_004D5DA0;
typedef struct { s32 unk0[8]; union { s128 q; s32 w[4]; } f20; } T004D5DD0;
extern T004D5DD0 D_004D5DD0;

s32 vehicle_submarine_exit(s32 arg0) {
    u8 sp[0x20];
    s32 temp_a0;
    s32 temp_v0_3;
    s32 var_v0;
    void *temp_s0;

    var_v0 = 1;
    if (M2C_FIELD(arg0, f32 *, 0x234) < ((M2C_FIELD(arg0, f32 *, 0x594) + 1.9999999f) - 4.9999996f)) {
        return var_v0;
    }
    if (map_hit_line(vec_add(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y((s128) 0, M2C_FIELD(arg0, f32 *, 0x4C) * 0.5f)), vec_add(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y((s128) 0, 32.999997f)), (s32) sp, (s32) (sp + 0x10), 7, (u32) arg0) != 0) {
        sound_play(0x18);
        return 1;
    }
    temp_s0 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_s0, s32 *, 0x44) = model_find(D_004D5DA0.f20);
    M2C_FIELD(temp_s0, s32 *, 0x40) = motion_find(D_004D5DD0.f20.q);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x140) = 28.0f;
    player_show_gadget(1);
    pipocchi_ride_end();
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x5DC);
    if (temp_v0_3 >= 0) {
        sound_stop(temp_v0_3);
        M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x5E0);
    var_v0 = 0;
    if (temp_a0 >= 0) {
        sound_stop(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
        var_v0 = 0;
    }
    return var_v0;
}
