#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    /* 0x000 */ u8 pad0[0x14];
    /* 0x014 */ f32 unk14;
    /* 0x018 */ u8 pad18[0x8];
    /* 0x020 */ f32 size;
    /* 0x024 */ f32 wanted_size;
    /* 0x028 */ u8 pad28[0x8];
    /* 0x030 */ VecUnion place;
    /* 0x040 */ VecUnion wanted;
    /* 0x050 */ Handle windows[4];
    /* 0x090 */ u8 pad90[0xBC];
    /* 0x14C */ s32 shown;
    /* 0x150 */ u8 pad150[0x7C];
    /* 0x1CC */ f32 unk1CC;
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ f32 unk1D4;
    /* 0x1D8 */ f32 unk1D8;
    /* 0x1DC */ u8 pad1DC[0x54];
    /* 0x230 */ u32 start;
} Ring;
typedef struct {
    /* 0x000 */ u8 pad0[0xAFC];
    /* 0xAFC */ s32 tools[4];
    /* 0xB0C */ s32 slot;
    /* 0xB10 */ s32 old_slot;
    /* 0xB14 */ u8 padB14[0x2A];
    /* 0xB3E */ s8 choosing;
    /* 0xB3F */ u8 padB3F[0x5];
    /* 0xB44 */ f32 turned;
    /* 0xB48 */ u8 padB48[0x10];
    /* 0xB58 */ f32 unkB58;
    /* 0xB5C */ u8 padB5C[0x4];
    /* 0xB60 */ f32 unkB60;
    /* 0xB64 */ f32 moved;
    /* 0xB68 */ u8 padB68[0x4];
    /* 0xB6C */ s32 chosen;
    /* 0xB70 */ s32 first;
} Player;
typedef struct {
    /* 0x00 */ u8 pad0[0x43];
    /* 0x43 */ u8 state;
    /* 0x44 */ u8 pad44[0x1C];
} Tool; /* size 0x60 */
typedef struct {
    s32 window[4];
} Order;

void func_0019A758(char *, s32, f32, f32, f32, f32, f32, s128, s32);
f32 float_cos(f32); /* the cosine */
Sprite *func_00224820(s128, s128, s32, s32, f32, s128, u16);
void func_002434E8(s32, Sprite *, s128);
void func_0026AA20(Handle *, s128);
void sprite_window_set_place(Handle *, s128);
Tool *gadget_entry(s32);
s32 player_new_gadget_slot(void);
Player *player_get(s32);
s32 player_vehicle_kind(void);
s32 sprintf(char *, const char *, ...);
extern f32 D_0048C940[], D_0048C950[], D_0048C970[], D_0048C990[];
extern Order D_00519EF0;
extern s8 D_005355B8[5];
extern const char D_005355C0[];

static inline s32 is_more(f32 a, f32 b) {
    return a > b;
}

/* The time for the movement of the pictures; 0 while the game stands still. */
static inline u32 clock(void) {
    if (D_003B20A0.pause & 0x8000) {
        return 0;
    }
    return D_003B20A0.frame;
}

/* The ring with the four tools beside the picture of the player, and the row of all tools while one is chosen. */
void func_00243608(Ring *self) {
    VecUnion places[4];
    Player *player;
    u32 time;
    f32 size;
    s32 i;

    size = self->unk1CC * self->unk1D8 * (self->unk1D4 * self->unk1D0);
    player = player_get(0);
    time = clock();
    if (player_vehicle_kind() != -1 && !(D_003B20A0.pause & 3)) {
        return;
    }
    if (D_003B20A0.frame - self->start < 3) {
        return;
    }
    for (i = 0; i < 4; i++) {
        f32 bright = 1.0f;
        f32 grown = bright;
        s32 here = 0;
        s32 slot;
        f32 angle;
        s128 color;
        s128 scale;
        Sprite *icon;

        if (player->choosing != 0) {
            f32 amount = player->unkB60;

            if (i == player->chosen) {
                bright = 0.8f;
                grown = amount * 0.3f + bright;
            } else {
                f32 loss = 0.55f;

                if (player_new_gadget_slot() == 3 && i == 1) {
                    loss = 0.9f;
                }
                bright = 1.0f - loss * amount;
                grown = 1.0f - amount * 0.3f;
            }
        }
        angle = i * 1.5707963f;
        places[i].f[0] = self->place.f[0] + self->size * D_0048C940[0] * float_cos(angle - 1.5707963f);
        places[i].f[1] = self->place.f[1] - self->size * D_0048C940[1] * float_cos(angle);
        if (player->slot == i) {
            here = 1;
            color = color_set(128.0f, 128.0f, 128.0f, float_cos(self->unk14 * 0.010f) * 30.0f * bright + 128.0f);
            self->shown = i;
        } else {
            color = color_set(128.0f, 128.0f, 128.0f, bright * 128.0f);
        }
        scale = vec_scale(vec_scale(vec_set(self->size, self->size, 0.0f, 0.0f), grown), size);
        slot = i + 27;
        if (slot == 29) {
            slot = 30;
        } else if (slot == 30) {
            slot = 29;
        }
        func_00224820(places[i].v, vec_mul(scale, vec_set(1.3f, 1.3f, 0.0f, 0.0f)), slot, 280, 0.0f, color, 0);
        {
            Handle window;
            s128 at = places[i].v;
            Order order = D_00519EF0;

            switch (order.window[i]) {
            case 0:
                window = self->windows[3];
                break;
            case 1:
                window = self->windows[1];
                break;
            case 2:
                window = self->windows[2];
                break;
            case 3:
                window = self->windows[0];
                break;
            }
            sprite_window_set_place(&window, at);
            func_0026AA20(&window, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            if (player->choosing == 0 || player->chosen != i) {
                s32 layer = i + 300;
                f32 across = float_cos((f32) ((s32) (time + i * 45) * 2 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f);
                f32 down = float_cos((f32) ((s32) (time + i * 45) * 4 % 360) * 3.1415926f * 0.0055555553f);
                s32 tool, kind;

                scale = vec_scale(scale, here == 1 ? player->turned * 0.6f + 1.2f : 1.2f);
                if (player->tools[i] == 0) {
                    color = color_set(128.0f, 128.0f, 128.0f, 0.0f);
                } else if (here == 1) {
                    layer += 10;
                    color = vec_scale(color_set(128.0f, 128.0f, 128.0f, 128.0f), 1.0f);
                    scale = vec_scale(scale, 1.1f);
                } else {
                    color = color_set(128.0f, 128.0f, 128.0f, bright * 80.0f);
                    scale = vec_scale(scale, 0.9f);
                }
                {
                    f32 turn = across * 0.12566369f;
                    s128 shift = vec_set(across * 0.004f, down * 0.003f, 0.0f, 0.0f);

                    tool = player->tools[i];
                    kind = tool + 13;
                    if (tool >= 1 && tool <= 12) {
                        icon = func_00224820(vec_add(at, shift), vec_mul(scale, vec_set(1.0f, 1.0f, 0.0f, 0.0f)), kind, layer, turn, color, 0);
                        func_002434E8(kind, icon, scale);
                    }
                }
            }
        }
    }
    if (player->choosing != 0) {
        s8 states[13];
        s32 chosen = player->chosen;
        f32 moved = player->moved;

        for (i = 0; i < 13; i++) {
            states[i] = gadget_entry(i)->state;
        }
        for (i = ~is_more(moved, 0.0010f); i < 3; i++) {
            VecUnion at;
            s64 blend = 0x44;
            f32 rest = 1.0f - moved;
            f32 wide, bright;
            s32 number, kind;
            s128 color;
            Sprite *icon;

            at.f[0] = places[chosen].f[0] + (D_0048C990[i + 2] * rest + D_0048C990[i + 3] * moved) * 0.25f * D_003B20A0.width_ratio;
            wide = D_0048C970[i + 2] * rest + D_0048C970[i + 3] * moved;
            bright = D_0048C950[i + 2] * rest + D_0048C970[i + 3] * moved;
            wide *= size;
            at.f[1] = places[chosen].f[1];
            number = (player->first + i + 10) % 11;
            if (states[number + 1] == 0) {
                kind = 25;
                color = color_set(128.0f, 128.0f, 128.0f, bright * 70.0f);
            } else if (states[number + 1] == 2) {
                kind = number + 14;
                color = color_set(60.0f, 80.0f, 180.0f, bright * 48.0f);
            } else if (states[number + 1] == 3) {
                kind = 25;
                color = color_set(60.0f, 80.0f, 180.0f, bright * 48.0f);
            } else {
                kind = number + 14;
                color = color_set(128.0f, 128.0f, 128.0f, bright * 128.0f);
            }
            if (i == 0 && player->unkB58 > 0.55f) {
                color = color_set(128.0f, 128.0f, 128.0f, player->unkB58 * 128.0f + 128.0f);
                blend = 0x48;
            }
            wide *= 1.5f;
            icon = func_00224820(at.v, vec_set(wide * 0.4f, wide * 0.4f, 0.0f, 0.0f), kind, D_005355B8[i + 2] + 300, 0.0f, color, 0);
            icon->unk70 = blend;
            func_002434E8(kind, icon, vec_set(wide, wide, 0.0f, 0.0f));
            if (states[number + 1] == 0) {
                char text[32];
                f32 x, y;

                sprintf(text, D_005355C0, number + 1);
                x = at.f[0] + 0.025f;
                if (number + 1 >= 10) {
                    x -= 0.010f;
                }
                y = at.f[1] + 0.027f;
                func_0019A758(text, 2, x, y, 0.03f, 0.05f, -0.008f, color_set(128.0f, 128.0f, 128.0f, bright * 90.0f), 320);
            }
        }
        self->wanted.v = vec_set(player->chosen != 1 ? 0.65f : 0.56f, 0.22f, 0.0f, 0.0f);
        self->wanted_size = 1.4f;
    } else {
        self->wanted.v = vec_set(0.875f, 0.185f, 0.0f, 0.0f);
        self->wanted_size = 1.0f;
    }
    {
        VecUnion way;

        way.v = vec_sub(self->wanted.v, self->place.v);
        way.f[0] *= 0.16666666f;
        way.f[1] *= 0.16666666f;
        self->place.v = vec_add(self->place.v, way.v);
        self->size += (self->wanted_size - self->size) * 0.076923073f;
    }
    {
        f32 turned = player->turned;
        s128 at = vec_add(vec_scale(places[player->old_slot].v, turned), vec_scale(places[player->slot].v, 1.0f - turned));
        f32 grown;
        s128 color;

        if (player->choosing == 0) {
            grown = float_cos((f32) ((s32) time * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.15f + 1.3f;
            color = color_set(128.0f, 128.0f, 128.0f, grown * 100.0f);
        } else {
            grown = float_cos((f32) ((s32) time * 8 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.10f + 1.3f;
            color = color_set(255.0f - turned * 150.0f, turned * 50.0f + 180.0f, 50.0f, grown * 120.0f);
        }
        if (turned > 0.4f) {
            grown *= turned + 0.5f;
        }
        func_00224820(at, vec_set(size * grown * self->size, size * grown * self->size, 0.0f, 0.0f), 9, 260, 0.0f, color, 0);
    }
}
