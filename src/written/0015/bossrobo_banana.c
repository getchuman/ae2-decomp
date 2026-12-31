#include "common.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 id;
    u32 step;
    s32 ticks;
} Scene; /* func_0017CA68 starts the scene with the given number */
typedef struct {
    s32 actor;
    Scene scene;
    u8 unk10[0x34];
    f32 speed;
    u8 unk48[0x394];
    s32 unk3DC;
    u8 unk3E0[4];
    s32 sound;
    u8 unk3E8[0x50];
    s32 partner;
    u8 unk43C[0x14];
    s32 unk450;
} Work;
typedef struct {
    s32 actor;
    u8 unk4[0x414];
    s32 unk418;
} Partner;

void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_turn_to(s32, s128);
s32 boss_turn_toward(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
void func_0013D2D8(s32);
void func_00156708(s32, s32, s32, s32);
void func_00158BA8(s32);
void func_00158C10(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
s128 direction_between_flat(s128, s128);

/* A scene with two actors, step by step: both turn to the point boomerang_smell_position, the first one goes near it, and 180 ticks
   after boomerang_smell has come down to 0 the next scene starts. */
void bossrobo_banana(s32 arg0, Work *work) {
    s128 motion; /* a number in a 128-bit variable, like the values of the script language */
    s32 actor = work->actor;
    Partner *partner = (Partner *) object_work(work->partner, 0);

    switch (work->scene.step) {
    case 0:
        func_00156708((s32) work, 0x2B, 1, 10);
        func_0013D2D8(actor);
        func_0013D2D8(partner->actor);
        work->scene.step++;
        break;
    case 1:
        boss_turn_toward(actor, boomerang_smell_position(), 8.0f);
        boss_turn_toward(partner->actor, boomerang_smell_position(), 8.0f);
        if (boss_motion(actor) == 0) {
            motion = work->unk450 != 0 ? 6 : 7;
            func_00156708((s32) work, (s32) motion, 1, 10);
            work->scene.step++;
        }
        break;
    case 2: {
        s128 dir = direction_between_flat(boomerang_smell_position(), boss_place(actor));
        s128 to = vec_add(boomerang_smell_position(), vec_scale(dir, 20.0f));

        boss_turn_toward(actor, to, 4.0f);
        if (boss_motion(actor) == 0) {
            func_001398A8(actor, to, work->speed, 0);
            motion = work->unk450 != 0 ? 8 : 9;
            func_00156708((s32) work, (s32) motion, -1, 0);
            boss_sound_play(actor, work->unk3DC);
            func_00158BA8((s32) partner);
            work->scene.step++;
        }
        break;
    }
    case 3:
        if (boss_motion_passed(actor, 12) != 0) {
            sound_play(work->sound);
        }
        if (boss_motion_passed(actor, 50) != 0) {
            sound_play(work->sound);
        }
        if (func_00139998(actor) == 0) {
            func_00156708((s32) work, 0x2C, -1, 10);
            sound_play(work->sound);
            partner->unk418 = 0;
            work->scene.step++;
        }
        break;
    case 4:
        boss_turn_to(actor, boomerang_smell_position());
        boss_turn_to(partner->actor, boomerang_smell_position());
        if (boomerang_smell() <= 0.0f) {
            work->scene.ticks = FRAMES(180);
            work->scene.step++;
        }
        break;
    case 5:
        if (--work->scene.ticks <= 0) {
            partner->unk418 = 1;
            func_00158C10((s32) partner);
            func_0017CA68((s32) &work->scene, 1);
        }
        break;
    }
}
