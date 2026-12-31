#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_y_offset.h"
#include "float_minmax.h"
#include "globals/D_003E01C0.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0x1BC];
    f32 unk524;
    u8 pad528[8];
    f32 unk530;
    f32 unk534;
    u8 pad538[0x358];
    s32 unk890;
    u8 pad894[0xC];
    VecUnion place;
    u8 pad8B0[0xF4];
    s32 unk9A4;
    u8 pad9A8[0x138];
    VecUnion push;
    u8 padAF0[0x24];
    s32 mode;
    u8 padB18[0x128];
    s32 unkC40;
} Player;
typedef struct {
    u8 pad0[0x10];
    VecUnion place;
    u8 pad20[0x14];
    s32 unk34;
    s32 receiver;
    u8 pad3C[4];
    s32 unk40;
    u8 pad44[8];
    f32 height;
} Object;

s32 sound_play(s32);
s32 func_001C6840(s32, s32, s32);
s128 func_001DA878(s32);
s32 func_001DA8F8(s32);
void func_001DABA8(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_vibrate(s32, u32);
void player_hoop_bump(s32, s128);
void player_punch_hit(s32);
void player_punch_return(s32);
s32 player_get(s32);
s32 player_attack_number(void);
void player_hit_stop(s32, s32);

extern VecUnion D_0051E410, D_0051E420, D_0051E430;
static inline s128 vec_only_height(f32 y) {
    s128 high = (s128) 0;
    s128 low = pextlw(y, high);

    __asm__("pcpyud %0,%0,%0" : "+r"(high));
    __asm__("pcpyld %0,%0,%1" : "+r"(high) : "r"(low));
    return high;
}
static inline s32 is_named(s32 who, s128 name) { return vec_equal(name, func_001DA878(who)); }
extern s32 D_00535890;
extern s32 D_005D9BD0[32];
extern s64 D_005D9C50[32];
extern s128 D_005D9D50[32];

static inline f32 random_one(void) {
    f32 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}

/* What happens after the player's blow has hit something: a flash, a sound, the camera shakes and the player is pushed back.
   The first hit that counts is the only one. */
void gadget_show_hits(void) {
    Player *player = (Player *) player_get(0);
    s32 mode = player->mode;
    s32 i, strong, weak;

    if (D_00535890 <= 0) {
        return;
    }
    strong = 0;
    weak = 0;
    for (i = 0; i < D_00535890; i++) {
        if (D_005D9BD0[i] & 2) {
            strong++;
        } else {
            weak += D_005D9BD0[i] & 1;
        }
    }
    if (strong == 0 && weak == 0) {
        return;
    }
    for (i = 0; i < D_00535890; i++) {
        s128 color = (s128) 0;
        s32 kind = 0;
        s32 hit = D_005D9BD0[i];
        Object *object = (Object *) (s32) D_005D9C50[i];
        f32 size = 1.0f;

        if (hit & 2) {
            color = D_0051E410.v;
            size = random_one() * 0.2f + 1.2f;
            kind = 1;
            sound_play(0x801);
        } else if (hit & 1) {
            color = D_0051E420.v;
            size = random_one() * 0.2f + 1.2f;
            kind = 2;
            if (mode != 4) {
                sound_play(0x1C5);
            }
        }
        if (kind > 0) {
            f32 shake = 0.2f;
            f32 half = object->height * 0.5f;
            f32 lift = 1.4999999f;
            s128 at;

            at = vec_add_xyz(object->place.v, vec_set(0.0f, half, 0.0f, 0.0f));
            at = vec_add_xyz(at, vec_only_height(lift));
            if (mode == 11) {
                f32 least = 0.3f;
                f32 far = float_min(float_max(vec_x(vec_length(vec_sub(at, player->place.v))) * 0.025f, least), 1.0f);
                f32 part;

                shake = (1.0f - far) * 0.7f + 0.2f;
                part = random_one() * 0.2f;
                size *= kind == 1 ? part + 1.29999985f : part + 1.1f;
                player_vibrate((s32) player, 12);
            }
            effect_make_turned(color, vec_add_xyz(vec_scale_xyz(D_005D9D50[i], 0.5f), vec_scale_xyz(at, 0.5f)),
                          vec_normalize(vec_sub(object->place.v, player->place.v)), size);
            camera_shake(shake, 15.0f - shake * 6.0f, 0.0f, (s32) (shake * 20.0000000f + 15.0f));
            if (mode == 4) {
                s128 back = vec_with_length(vec_sub(object->place.v, player->place.v), -2.9999998f);

                player_hit_stop(0, random_below(3) + 4);
                player_hoop_bump((s32) player, back);
            } else {
                s128 way = vec_with_y(vec_sub(at, player->place.v), 0.0f);
                f32 most = 14.9999995f;
                f32 far = float_clamp(vec_x(vec_length(way)), 1.9999999f, most);
                s32 stop = random_below(3) + 4;
                f32 push = (1.0f - far * 0.066666671f) * 1.3999999f;

                if (object->receiver == (s32) func_001DABA8) {
                    s32 other = object->unk34;

                    if (func_001DA8F8(other) != 0 && is_named(other, D_0051E430.v)) {
                        stop = 1;
                    }
                }
                if (stop > 0) {
                    player_hit_stop(0, stop);
                    if (player->state >= 0x14 && player->state <= 0x17) {
                        if (kind == 1) {
                            player->unk524 -= player->unk530 * 0.3f;
                        } else if (kind == 2) {
                            player_hit_stop(1, 6);
                            player->unk530 = -0.049999998f;
                            player->unk534 = 1.0f;
                        }
                    }
                }
                player->push.v = vec_scale(vec_normalize(way), -push);
                player->unkC40 = D_003E01C0.unk78;
                if (mode == 11) {
                    if (kind == 2) {
                        player_punch_return((s32) player);
                    } else {
                        player_punch_hit((s32) player);
                    }
                }
                if (mode == 7) {
                    player->unk9A4 = 0;
                    player_hit_stop(0, random_below(2) + 4);
                }
            }
            sound_play(func_001C6840(0, 3, object->unk40));
            player->unkC40 = D_003E01C0.unk78;
            player->unk890 = player_attack_number();
            break;
        }
    }
}
