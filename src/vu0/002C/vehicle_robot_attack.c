#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
s32 effect_make_turned(s128, s128, s128, f32);
extern s128 D_005E0950[], D_00520060[], D_00520070[];
#include "any_field.h"

s32 sound_play(s32);
s32 player_get(s32);
void camera_shake(f32, f32, f32, s32);
void player_vibrate(s32, s32);
void vehicle_robot_attack(s32 arg0) {
    s64 list[32];
    u64 id0 = (u32) arg0;
    s32 kind, n, i, answer;
    s128 at;

    if (M2C_FIELD(arg0, f32 *, 0x584) == 0.0f) {
        return;
    }
    kind = 1;
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != 6) {
        kind = 11;
    }
    at = vec_add_xyz(vec_scale(D_005E0950[0], 0.5f), vec_scale(D_005E0950[1], 0.5f));
    n = map_find_hulls(at, M2C_FIELD(arg0, f32 *, 0x584), 0x20, list, 32);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if (same_id(id, id0)) {
            continue;
        }
        answer = ask_message_8((s32) id, (s32) (id >> 32), arg0, kind, 0, at, M2C_FIELD(arg0, s128 *, 0x280));
        if (answer != 0) {
            s64 hit = list[i];
            s128 pos = M2C_FIELD((s32) hit, s128 *, 0x10);
            s128 dir = vec_normalize(vec_sub(pos, M2C_FIELD(arg0, s128 *, 0x230)));
            s128 mid = vec_add_xyz(vec_scale_xyz(pos, 0.7f), vec_scale_xyz(at, 0.3f));

            M2C_FIELD(arg0, s32 *, 0x5A4) = 20;
            M2C_FIELD(arg0, f32 *, 0x208) -= 3.0f;
            M2C_FIELD(arg0, f32 *, 0x540) = 0.7f;
            M2C_FIELD(arg0, f32 *, 0x530) = low_float(dir) * -1.9999999f;
            M2C_FIELD(arg0, f32 *, 0x538) = low_float(pcpyud_a0(dir)) * -1.9999999f;
            if (answer & 2) {
                f32 size = 4.0f;

                if (kind != 11) {
                    size = 2.0f;
                }
                M2C_FIELD(arg0, AnyField *, 0x540).f = 0.8f;
                effect_make_turned(D_00520060[0], mid, (s128) 0, size);
                camera_shake(0.7f, 12.0f, 0.5f, 0x1E);
                sound_play(0x1A5);
                sound_play(0x183);
                sound_play(0x281);
                player_vibrate(player_get(0), 12);
            } else {
                effect_make_turned(D_00520070[0], mid, vec_scale(M2C_FIELD(arg0, s128 *, 0x280), -1.0f), 3.0f);
                camera_shake(0.5f, 11.0f, 0.4f, 0x1A);
                sound_play(0x283);
                sound_play(0x1A7);
            }
        }
    }
}
