#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 answer = 0;
    s128 r;

    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
        script_end();
        answer = low_word(r);
    }
    return answer;
}
s32 effect_make_turned(s128, s128, s128, f32);
extern s128 D_0051FFF0[];

s32 sound_play(s32);
s32 player_get(s32);
s32 player_attack_next_number(void);
void camera_shake(f32, f32, f32, s32);
void player_vibrate(s32, s32);

void vehicle_mobile_attack(s32 arg0) {
    s64 list[32];
    VecUnion speed;
    s128 at = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s128 *, 0x10);
    s32 n, i, answer;

    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        return;
    }
    if (--M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x74) <= 0) {
        player_attack_next_number();
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x74) = FRAMES(10);
    }
    speed.v = vec_length(M2C_FIELD(arg0, s128 *, 0x250));
    if (speed.f[0] < 0.49999998f) {
        return;
    }
    n = map_find_hulls(at, 7.9999996f, 0x20, list, 32);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if ((s32) id != arg0) {
            answer = ask_message_8((s32) id, (s32) (id >> 32), arg0, 11, 10, at, M2C_FIELD(arg0, s128 *, 0x250));
            if (answer & 2) {
                effect_make_turned(D_0051FFF0[0], vec_add(at, vec_scale(M2C_FIELD(arg0, s128 *, 0x250), 4.0f)), M2C_FIELD(arg0, s128 *, 0x20), 2.0f);
                camera_shake(0.2f, 15.0f, 0.0f, 0xF);
                sound_play(0x801);
                sound_play(0x1A7);
                sound_play(0x1C8);
                player_vibrate(player_get(0), 12);
                M2C_FIELD(arg0, s32 *, 0x5A4) = 3;
            }
        }
    }
}
