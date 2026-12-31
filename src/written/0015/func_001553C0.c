#include "common.h"
#include "vu0.h"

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

void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00139740(s32, s128);
s32 func_001397C8(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
void func_0013D2D8(s32);
void func_00156708(s32, s32, s32, s32);
void func_00158BA8(s32);
void func_00158C10(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s128 func_0028A338(void);
f32 func_0028A348(void);
s128 func_0017C3B0(s128, s128);

/* A scene with two actors, step by step: both turn to the point func_0028A338, the first one goes near it, and 180 ticks
   after func_0028A348 has come down to 0 the next scene starts. */
void func_001553C0(s32 arg0, Work *work) {
    s128 motion; /* a number in a 128-bit variable, like the values of the script language */
    s32 actor = work->actor;
    Partner *partner = (Partner *) func_001DA910(work->partner, 0);

    switch (work->scene.step) {
    case 0:
        func_00156708((s32) work, 0x2B, 1, 10);
        func_0013D2D8(actor);
        func_0013D2D8(partner->actor);
        work->scene.step++;
        break;
    case 1:
        func_001397C8(actor, func_0028A338(), 8.0f);
        func_001397C8(partner->actor, func_0028A338(), 8.0f);
        if (func_00137DE8(actor) == 0) {
            motion = work->unk450 != 0 ? 6 : 7;
            func_00156708((s32) work, (s32) motion, 1, 10);
            work->scene.step++;
        }
        break;
    case 2: {
        s128 dir = func_0017C3B0(func_0028A338(), func_001383B8(actor));
        s128 to = vec_add(func_0028A338(), vec_scale(dir, 20.0f));

        func_001397C8(actor, to, 4.0f);
        if (func_00137DE8(actor) == 0) {
            func_001398A8(actor, to, work->speed, 0);
            motion = work->unk450 != 0 ? 8 : 9;
            func_00156708((s32) work, (s32) motion, -1, 0);
            func_00137AE0(actor, work->unk3DC);
            func_00158BA8((s32) partner);
            work->scene.step++;
        }
        break;
    }
    case 3:
        if (func_00137E30(actor, 12) != 0) {
            func_001B79C0(work->sound);
        }
        if (func_00137E30(actor, 50) != 0) {
            func_001B79C0(work->sound);
        }
        if (func_00139998(actor) == 0) {
            func_00156708((s32) work, 0x2C, -1, 10);
            func_001B79C0(work->sound);
            partner->unk418 = 0;
            work->scene.step++;
        }
        break;
    case 4:
        func_00139740(actor, func_0028A338());
        func_00139740(partner->actor, func_0028A338());
        if (func_0028A348() <= 0.0f) {
            work->scene.ticks = 180;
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
