#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "objects/bullet.h"
#include "version.h"
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 effect_make_turned(s128, s128, s128, f32);
void effect_cont_set_place(s32, s128);
void func_001923C0(s32, s128);
void func_00192518(s32, s128);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s32);
static inline void effect(s128 name, s128 at, s128 dir) {
    if (vec_is_nonzero(name)) {
        effect_make_turned(name, at, dir, 1.0f);
    }
}

s32 bullet_step(s32 arg0, Bullet *arg1) {
    s128 at, dir;
    BulletConfig *config = arg1->config;
    s32 hit;

    if (--arg1->unk28 < 0) {
        effect(config->eff_miss, arg1->unk30.v, arg1->unk50.v);
        return 1;
    }
    if (config->grav != 0.0f) {
        arg1->unk60.v = vec_add_to_y(arg1->unk60.v, PER_FRAME(-config->grav));
        M2C_FIELD((s32) arg1, s128 *, 0x50) = vec_normalize(arg1->unk60.v);
        arg1->unk60.v = vec_scale(arg1->unk50.v, PER_FRAME(config->vel));
    }
    arg1->unk40.v = arg1->unk30.v;
    M2C_FIELD((s32) arg1, s128 *, 0x30) = vec_add(arg1->unk30.v, arg1->unk60.v);
    arg1->unk70 += PER_FRAME(config->pitch);
    hit = map_hit_line(arg1->unk40.v, arg1->unk30.v, &at, &dir, 3, 0);
    if (hit != 0) {
        s32 name;

        if (hit == 1) {
            s128 way = arg1->unk50.v;

            at = arg1->unk40.v;
            dir = vec_negate(way);
        }
        effect(config->eff_mark, at, dir);
        {
            s128 pos = arg1->unk30.v;

            name = sound_find(config->se_mark);
            if (name >= 0) {
                sound_play_at(name, pos, 1.0f);
            }
        }
        return 1;
    }
    effect_cont_set_place(arg1->unk1C4, arg1->unk30.v);
    func_001923C0(arg1->unk1C4, vec_negate(arg1->unk50.v));
    func_00192518(arg1->unk1C8, arg1->unk30.v);
    arg1->unkC8 += 1.0f;
    if ((f32) arg1->unk1C0 <= arg1->unkC8) {
        arg1->unkC8 = 0.0f;
    }
    return 0;
}
