#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C95C0(s32, s128, s128, s128);
s32 player_get(s32);
s32 motion_pose(s32);
s32 motion_find(s128);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
s32 model_queue_add(s32);

extern s128 D_004D1770;
extern s128 D_004D1780;
extern s128 D_0051E3F0;
extern s128 D_0051E400;

static inline s128 vec_all(f32 f) {
    return pextlw(f, pextlw(f, f));
}

void gadget_draw_scope(void) {
    s32 obj = player_get(0);
    s32 id;
    u8 sp[0x140];
    M2C_MEMBER(sp, s32 *, 0x44) = model_find(D_0051E3F0);
    id = motion_find(D_0051E400);
    M2C_FIELD(sp, AnyField *, 0x48).w = 0;
    M2C_FIELD(sp, s32 *, 0x40) = id;
    mat_set_scale((void *) 0x70003210, M2C_MEMBER(obj, f32 *, 0x10DC));
    func_001C95C0(0x70003210, D_004D1770, D_004D1780, vec_all(M2C_MEMBER(obj, f32 *, 0x10DC)));
    mat_mul(sp, (void *) (0x650 + obj), (void *) 0x70003210);
    M2C_MEMBER(sp, s32 *, 0x4C) = 7;
    motion_pose((s32) sp);
    M2C_MEMBER(sp, s32 *, 0x4C) = 0;
    if (model_is_outside(M2C_MEMBER(sp, s32 *, 0x44), (s32) sp) == 0) {
        model_queue_add((s32) sp);
    }
}
