#include "common.h"

void camera_shake(f32, f32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void camera_shake_inline(f32 a1, f32 a2, f32 a3, s32 a0) { camera_shake(a1, a2, a3, a0); }
void player_set_motion(s32, s16, s32, s32, f32);
void player_set_face(s32);
static inline void player_set_face_inline(s32 a0) { player_set_face(a0); }
void player_reset_camera(s32);
static inline void player_reset_camera_inline(s32 a0) { player_reset_camera(a0); }

s32 player_dam_jump_enter(s32 arg0) {
    player_reset_camera_inline(arg0);
    player_set_motion(arg0, 0xC8, 1, 3, -0.35f);
    player_set_face_inline(5);
    camera_shake_inline(0.3f, 15.0f, 0.0f, 9);
    return 0;
}
