#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"
#include "globals/D_0048E300.h"

s128 sound_play(s32);
s32 WinPostMsg(s32, s128, s32, s128);
void func_0024F0A0(s32, s32, s32);
s128 func_0024F5C8(s128);
s32 func_0025D1C0(s128, f32);
s32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_0051BA50;
extern s128 D_0051BA60;
extern s128 D_0051BA70;
extern s128 D_0051BA80;

/* The names are guesses. */
typedef struct { s32 state; u8 unk4[0x80]; f32 speed; u8 unk88[0x28]; } Part; /* size 0xB0 */
typedef struct { Part part[2]; u8 unk160[0x10]; VecUnion place; u8 unk180[0x2080]; } Player; /* size 0x2200 */
typedef struct { u8 unk0[0x37E80]; Player player[1]; u8 unk3A080[0x680]; s32 frame; } World;

/* The address is counted from the start of the block, as the game's code does it. */
#define SPEED_OFFSET(index, k) ((u32) &((World *) 0)->player[index].part[k].speed)
static inline void reverse(World *world, s32 index, s32 k) {
    f32 *speed = (f32 *) (SPEED_OFFSET(index, k) + (u32) world);

    *speed *= -0.999f;
}

void func_0025CF60(s32 index) {
    World *world = (World *) &D_0048E300;
    VecUnion place;
    s32 object;

    object = func_0025D1C0(func_0024F5C8(world->player[index].place.v), 3.0f);
    place.v = world->player[index].place.v;
    if (object == 0) {
        return;
    }
    if (world->player[index].part[0].state == 0x72 && world->player[index].part[1].state == 0x72) {
        if (M2C_FIELD(object, s32 *, 0) == 4 && (u32) ((s32) D_003B20A0.frame - world->frame) >= 6) {
            effect_make_turned(D_0051BA50, place.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
            world->frame = (s32) D_003B20A0.frame;
            WinPostMsg(object + 0x30, D_0051BA60, 6, M2C_FIELD(object, VecUnion *, 0x40).v);
            reverse(world, index, 0);
            reverse(world, index, 1);
        }
    } else if (M2C_FIELD(object, s32 *, 0) == 2 && (u32) ((s32) D_003B20A0.frame - world->frame) >= 0xB) {
        func_0024F0A0((s32) &world->player[index].part[0], 0x72, 0);
        func_0024F0A0((s32) &world->player[index].part[1], 0x72, 0);
        effect_make_turned(D_0051BA70, place.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
        sound_play(0x1142);
        WinPostMsg(object + 0x30, D_0051BA80, 6, M2C_FIELD(object, VecUnion *, 0x40).v);
        world->frame = (s32) D_003B20A0.frame;
    }
}
