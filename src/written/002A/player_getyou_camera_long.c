#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void func_00192E70(s32);
void func_0019D620(s32);
f32 float_cos(f32);
s32 func_001AD208(s32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
void channel_set_volume(s32, s32, s32);
s32 func_001BB2A8(s32);
s32 func_001C6808(s32);
void mat_turn_y(s32, f32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, u64);
void *camera_current(void);
s128 camera_eye(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);
s32 camera_switch(void *, f32, s32);
void camera_copy(s32, void *);
void func_002810E8(void);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 func_002817A0(s32, s32);
s32 func_002817C8(s32, s32);
void player_vibrate(void *, s32);
void func_00344C48(s32);

/* The names are guesses. */
typedef struct {
    u8 unk0[0x37A];
    s8 unk37A;
    u8 unk37B[0x1B9];
    f32 unk534;
    u8 unk538[0x32];
    s8 unk56A;
    u8 unk56B[5];
    f32 unk570, unk574, unk578;
    u8 unk57C[0x328];
    f32 ground;
    u8 unk8A8[0x48];
    s128 unk8F0;
    u8 unk900[0x104];
    s8 unkA04;
    u8 unkA05[0x3F];
    s32 unkA44, kind;
    u8 unkA4C[0x10];
    f32 unkA5C;
    u8 unkA60[4];
    s32 frames;
    u8 unkA68[0x28];
    VecUnion place;
    u8 unkAA0[0x130];
    VecUnion way;
    u8 unkBE0[0x40C];
    void *camera;
    u8 unkFF0[0xD1];
    s8 unk10C1, unk10C2;
} Player;
void player_getyou_end(Player *, s32);
typedef struct {
    u8 unk0[0x64];
    s32 flags;
    u8 unk68[0x10];
    s32 stage, unk7C;
} Game;
#define GAME ((Game *) &D_003B20A0)
extern s128 D_0051F3F0, D_0051F400, D_0051F410, D_0051F420, D_0051F430, D_0051F440, D_0051F450;
extern s8 D_00535968;
extern f32 D_0053596C, D_00536678, D_0053667C, D_00536680, D_00536684, D_00536688, D_0053668C, D_00536690;
extern s32 D_0053669C, D_005366A0;
extern void *D_005366A4;
extern VecUnion D_005DFB30, D_005DFB40;

void player_getyou_camera_long(Player *p) {
    VecUnion length, hit, normal, eye, focus;
    s128 probe, probeNormal;
    s32 frames, last, count;
    f32 fraction;

    count = func_001AD208(GAME->stage);
    last = func_001BB2A8(GAME->stage) >= count - 1;
    frames = p->frames;
    p->unk8F0 = 0;
    fraction = (f32) frames * 0.014285714f;
    if (frames == 0x46) {
        if (camera_current() != p->camera) {
            D_005366A4 = camera_current();
            camera_copy(-1, p->camera);
            camera_switch(p->camera, 0.0f, 0);
        }
        D_0053669C = random_below(2);
        D_005366A0 = random_below(2);
        D_00536678 = random_unit() * 15.9999991f + -4.9999996f;
        if (p->kind == 3 || p->kind == 5) {
            D_00536678 -= 7.9999996f;
        }
        D_0053667C = random_unit() * 25.0f;
        D_00536680 = random_unit() * 20.0f + 5.0f;
        D_00536684 = random_unit() * 27.999999f + 35.0f;
        D_00536688 = random_unit() * 31.999999f + 10.0f;
        D_005DFB40.v = D_005DFB30.v = camera_eye(-1);
        D_00536690 = random_unit();
        D_0053668C = PER_FRAME(random_unit() * 0.3f + 0.6f);
        if (last) {
            D_0053668C = 0.9f;
        }
        if (p->kind == 3 || p->kind == 4) {
            D_0053669C = 1;
        } else if (p->kind == 5 || p->kind == 6) {
            D_0053669C = 0;
        }
        if (p->kind == 9) {
            D_0053667C = 0.0f;
            D_00536680 = random_unit() * 10.0f + -5.0f;
            D_00536684 = random_unit() * 10.0f + 40.0f;
            D_00536688 = random_unit() * 10.0f + 10.0f;
            D_0053668C = random_unit() * 0.3f + 0.3f;
            if (p->unk37A != 0 && p->unkA04 == 0) {
                D_0053667C = random_unit() * 10.0f;
                D_00536680 = random_unit() * 20.0f + 5.0f;
            }
        }
        D_0053596C = 0.0f;
        if ((GAME->unk7C >= 0x59 && GAME->unk7C <= 0x61) || last) {
            p->unkA44 = 1;
            func_00344C48(3);
            D_00535968 = 0;
        }
        func_002810E8();
    }
    if (frames == 0x43) {
        func_002817A0(effect_make(D_0051F3F0, vec_add_xyz(p->place.v, vec_set(0.0f, 4.9999996f, 0.0f, 0.0f))), 4);
    }
    if (frames == 0x43) {
        s128 position, way;

        way = vec_scale(vec_normalize(p->way.v), -1.0f);
        length.v = vec_length(way);
        if (length.f[0] == 0.0f) {
            way = vec_set(0.00001f, 1.0f, 0.0f, 0.0f);
        }
        if (map_hit_line(p->place.v, vec_add(p->place.v, vec_with_y(0, -14.9999991f)), &hit.v, &normal.v, 7, (u32) p) == 2) {
            position = vec_add(hit.v, vec_with_y(0, -2.9999998f));
        } else {
            position = vec_with_y(p->place.v, p->ground);
        }
        func_002817A0(effect_make_turned(D_0051F400, position, 0, random_unit() * 0.5f + 1.4f), 4);
        func_002817A0(effect_make_turned(D_0051F410, vec_add_xyz(p->place.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f)), way, random_unit() * 0.3f + 1.0f), 4);
    }
    if (frames == 0x11) {
        func_002817A0(effect_make(D_0051F420, vec_add_xyz(p->place.v, vec_set(0.0f, 4.9999996f, 0.0f, 0.0f))), 4);
    }
    if (frames == 0x41) {
        func_002817A0(effect_make(D_0051F430, vec_add_xyz(p->place.v, vec_set(0.0f, 1.9999999f, 0.0f, 0.0f))), 4);
    }
    if (frames == 0x30 && random_unit() < 0.5f) {
        func_002817A0(effect_make(D_0051F440, vec_add_xyz(p->place.v, vec_set(0.0f, 6.4999996f, 0.0f, 0.0f))), 4);
    }
    if (frames == 9) {
        func_002817C8(func_002817A0(effect_make_turned(D_0051F450, vec_add_xyz(p->place.v, vec_set(0.0f, 0.1f, 0.0f, 0.0f)), 0, random_unit() * 0.2f + 0.9f), 4), (s32) (random_unit() * 12.0f));
    }
    if (frames == 0x43) {
        s32 effect;
        f32 chance;

        sound_set_volume(sound_play(8), random_unit() * 0.3f + 0.4f);
        if (GAME->stage != 0x1E) {
            sound_play(0x1141);
        }
        sound_play(0x38);
        sound_play(0x37);
        chance = random_unit();
        if (0.3f < chance && chance < 0.5f) {
            effect = 0xE;
        } else {
            effect = 0xD;
        }
        player_vibrate(p, func_001C6808(GAME->stage) == 0 ? effect : 0xE);
        if (func_001C6808(GAME->stage) != 0) {
            sound_play(0x1805);
        } else if (last) {
            channel_set_volume(1, 0, 0x5A);
        } else {
            sound_play(0x1805);
        }
    }
    if (frames == 0x42) {
        sound_play(0x37);
    }
    if (frames == 0x2D) {
        sound_play(0x39);
    }
    if (frames == 0x15) {
        sound_play(0x40);
    }
    if (0.6f < fraction) {
        func_00192E70(frames);
    } else {
        func_00192E70(frames * 2 / 3 + 0x14);
    }
    if (fraction < 0.15f) {
        p->unk534 = 0.05f;
    }
    if (p->frames < 2) {
        GAME->flags &= ~4;
    } else {
        GAME->flags |= 4;
    }
    p->unk570 *= 0.94f;
    p->unk578 *= 0.94f;
    if (D_0053596C > 0.0f) {
        D_0053596C *= 0.8f;
        if (D_0053596C < 0.01f) {
            D_0053596C = 0.0f;
        }
    }
    {
        s128 around;
        f32 radius, angle, wave, floor, roll;

        radius = D_00536684 + D_00536688 * fraction;
        focus.v = vec_add(p->place.v, vec_with_y(0, D_00536678));
        angle = (1.0f - fraction) * 6.2831851f * D_0053668C;
        if (D_0053669C != 0) {
            angle = -angle;
        }
        mat_turn_y(0x70003210, angle);
        around = vec_sub_xyz(D_005DFB30.v, focus.v);
        around = mat_apply((void *) 0x70003210, vec_scale(vec_normalize(vec_with_y(around, 0.0f)), radius));
        eye.v = camera_eye(-1);
        eye.f[0] = focus.f[0] + low_float(around);
        eye.f[2] = focus.f[2] + low_float(pcpyud_a0(around));
        wave = float_cos(angle) + 0.9f;
        floor = p->ground + 4.9999996f;
        eye.f[3] = 1.0f;
        eye.f[1] = eye.f[1] * 0.8f + (focus.f[1] + D_0053667C + D_00536680 * wave) * 0.2f;
        eye.f[1] = float_max(eye.f[1], floor);
        if (frames >= 0x14) {
            f32 t = (f32) (0x46 - frames) * 0.02f;
            f32 bob = float_cos(float_mod(t * 12.5663701f, 6.2831851f) - 1.5707963f) * (1.0f - t);

            eye.f[1] += bob * -0.2f;
            focus.f[1] += bob * -1.6f;
        }
        roll = D_00536690 * 0.26179934f * fraction;
        if (D_005366A0 != 0) {
            roll = -roll;
        }
        if (map_hit_line(D_005DFB40.v, vec_add(eye.v, vec_with_length(vec_sub(eye.v, D_005DFB40.v), 10.0f)), &probe, &probeNormal, 1, 0) != 0) {
            D_0053596C = 1.0f;
        }
        camera_set_eye(-1, eye.v);
        camera_set_look(-1, focus.v);
        camera_set_roll(-1, roll);
        D_005DFB40.v = eye.v;
    }
    p->unkA5C = 1.0f;
    p->unk56A = 0;
    p->unk10C1 = 0;
    p->unk10C2 = 0;
    if (0.7f < fraction && (frames & 1)) {
        p->frames--;
    }
    if (--p->frames <= 0) {
        player_getyou_end(p, 1);
    } else if (last) {
        func_00192E70(0x50);
        if (0.48f < fraction && fraction < 0.75f) {
            s32 on = 1;

            func_0019D620(1);
            D_00535968 = on;
        }
    }
}
