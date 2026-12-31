#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void vehicle_set_motion_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5) { vehicle_set_motion(a0, a1, a2, a3, a4, a5); }
s32 model_find(s128);
extern s128 D_004D5E70;
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520010[];
extern s32 D_0053479C;

void vehicle_robot_create(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = heap_alloc(0x40, (s32) (void *)D_00520010, D_0053479C);
    M2C_FIELD(arg0, s32 *, 0x22C) = model_find(D_004D5E70);
    vehicle_set_motion_inline(arg0, (s32) (void *)D_004D5E80, 0, 1, 0, 1.0f);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0) = -1;
}
