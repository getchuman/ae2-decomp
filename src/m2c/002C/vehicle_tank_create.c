#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 heap_alloc(s32, s32, s32);
void sound_stop(s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void vehicle_set_motion_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5) { vehicle_set_motion(a0, a1, a2, a3, a4, a5); }
void func_002C6680(s128, s32);
s32 motion_find(s128);
s32 model_find(s128);
extern M2C_UNK D_004D5CC0[];
extern M2C_UNK D_004D5CE0[];
extern M2C_UNK D_004D5D00[];
extern M2C_UNK D_0051FD60[];
extern s32 D_0053479C;

void vehicle_tank_create(s32 arg0) {
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a3;

    M2C_FIELD(arg0, s32 *, 0x54) = heap_alloc(0x220, (s32) (void *)D_0051FD60, D_0053479C);
    var_a3 = 0;
    do {
        temp_a1 = var_a3 * 0x10;
        var_a3 += 1;
        M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x54)), VecUnion *, 0x140).v = (s128) M2C_FIELD(arg0, VecUnion *, 0x10).v;
        M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x54)), VecUnion *, 0x180).v = 0;
    } while (var_a3 < 4);
    M2C_FIELD(arg0, s32 *, 0x22C) = model_find(M2C_FIELD((void *)D_004D5CC0, VecUnion *, 0).v);
    vehicle_set_motion_inline(arg0, (s32) (void *)D_004D5CE0, 0, 1, 0, 1.0f);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_s0, s32 *, 0x44) = model_find(M2C_FIELD((void *)D_004D5CC0, VecUnion *, 0x10).v);
    temp_v0 = motion_find(M2C_FIELD((void *)D_004D5CE0, VecUnion *, 0x10).v);
    M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_s0, void **, 0x40) = (void *) (temp_v0);
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_v0_2, s32 *, 0x210) = 1;
    sound_stop(M2C_FIELD(temp_v0_2, s32 *, 0x21C));
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x21C) = -1;
    func_002C6680(M2C_FIELD((void *)D_004D5D00, VecUnion *, 0).v, 0);
    func_002C6680(M2C_FIELD((void *)D_004D5D00, VecUnion *, 0x10).v, 0);
}
