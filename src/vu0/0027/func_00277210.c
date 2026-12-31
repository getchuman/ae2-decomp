#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s128 sound_play(s32);
void mat_turn_y(s32, f32);
s32 player_fall(s32, s32, f32, f32);
s32 player_get(s32);
s32 player_attack_next_number(void);
extern s64 D_003E01C0[];
extern f32 D_003E01F0[];
#include "mmi.h"
#include "version.h"
static inline s32 is_slow0(s32 self) {
    f32 speed = vec_x(vec_length(vec_with_y(M2C_FIELD(self, s128 *, 0x8F0), 0.0f)));
    s32 slow = 0;
    if (speed > 0.0f && speed < 0.49999998f && D_003E01F0[0] < 1.0f) {
        slow = 1;
    }
    return slow;
}
typedef struct { s128 a, b; } Two;

void func_00277210(s32 arg0) {
    s32 self = player_get(0);
    s128 box[2];
    s32 state = M2C_FIELD(arg0, s32 *, 0xC4);
    s128 a = M2C_FIELD(arg0, s128 *, 0xD0);
    s128 b = M2C_FIELD(arg0, s128 *, 0xE0);

    box[0] = a;
    box[1] = b;
    if (state == 0) {
        if (M2C_FIELD(self, s32 *, 0xFE4) < FRAMES(0x38)) {
            M2C_FIELD(self, s32 *, 0xFE4) = FRAMES(0x38);
        }
        if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
            if (M2C_FIELD(self, s32 *, 0x510) != 0x9C) {
                if (player_fall(self, 1, 0.7f, -0.4f) == 0) {
                    s32 slow = is_slow0(self);

                    M2C_FIELD(self, s8 *, 0x985) = slow;
                    if (M2C_FIELD(self, s8 *, 0x985)) {
                        mat_turn_y(0x70003210, M2C_FIELD(self, s8 *, 0x86A) != 0 ? 0.3490658f : -0.3490658f);
                        M2C_FIELD(self, s128 *, 0x990) = mat_apply((void *) 0x70003210, M2C_FIELD(self, s128 *, 0x990));
                        M2C_FIELD(self, f32 *, 0x9A0) *= 0.1f;
                        M2C_FIELD(self, f32 *, 0x9A8) *= 0.1f;
                    } else if (!(D_003E01C0[0] & 0xA00) && random_unit() < 0.3f) {
                        sound_play(0x1802);
                    }
                    player_attack_next_number();
                }
                return;
            }
        } else if (M2C_FIELD(self, s32 *, 0x510) != 0x9C) {
            return;
        }
        M2C_FIELD(self, f32 *, 0x8F0) *= 0.5f;
        M2C_FIELD(self, f32 *, 0x8F8) *= 0.5f;
    }
}
