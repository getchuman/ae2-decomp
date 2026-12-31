#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_store_rotation.h"
#include "float_minmax.h"
#include "screen_point.h"
#include "handle.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

/* The scene of the tug of war: the two sides on their ropes and the script that runs it. The names are guesses. */
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    VecUnion row[4];
} Matrix;

typedef struct {
    s32 kind;
    s32 pad4[3];
    VecUnion pos;
    u8 pad20[0x64];
    f32 height;
    u8 pad88[0x28];
} Part; /* size 0xB0 */

typedef struct {
    u8 pad0[0x14];
    s32 model;
    u8 pad18[8];
    VecUnion place, moved, before, pos;
    u8 pad60[0x20];
    u8 rope[0x1B00];
    Part parts[2];
    VecUnion end, hand;
    u8 pad1D00[0x90];
    s32 unk1D90, unk1D94, unk1D98;
    Matrix last[16];
    u8 pad21A0[0x60];
} Side; /* size 0x2200 */

typedef struct {
    u8 pad0[0x30];
} Mark;

typedef struct {
    u8 pad0[0x36280];
    s32 count;
    s32 unk36284, unk36288;
    u8 pad3628C[4];
    VecUnion unk36290, unk362A0, unk362B0;
    u8 pad362C0[0x40];
    Side sides[2];
    u8 pad3A700[0x10];
    s128 unk3A710, unk3A720, unk3A730;
    f32 unk3A740, unk3A744;
    u8 pad3A748[0xBA];
    u16 unk3A802;
    u8 pad3A804[0x43C];
    VecUnion shake;
    f32 unk3AC50;
    s32 models[5];
    u8 pad3AC68[8];
    VecUnion places[5];
    u16 unk3ACC0[8];
    Mark marks[1];
    u8 pad3AD00[0x2470];
    s32 unk3D170;
    u8 pad3D174[0x1C];
    s32 unk3D190, unk3D194, unk3D198;
    s32 unk3D19C;
    u8 pad3D1A0[0x60];
    s32 unk3D200;
    s32 unk3D204;
    u8 pad3D208[4];
    s32 unk3D20C;
    VecUnion unk3D210;
    u8 pad3D220[0xC0];
    s32 unk3D2E0;
    u8 pad3D2E4[0xC];
    VecUnion unk3D2F0, unk3D300;
} World;

typedef struct {
    u8 pad0[0x130];
    s32 state;
    s32 time;
    u8 pad138[8];
    VecUnion unk140, unk150;
    u8 pad160[0x80];
    s32 unk1E0;
    u16 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
} Script;

typedef struct {
    u8 pad0[BY_VERSION(0x434, 0x424)];
    s32 stage;
    u8 pad438[0x14];
    s32 unk44C;
} Settings;

typedef struct {
    s128 pad0[4];
    VecUnion unk40;
    s128 pad50[2];
    VecUnion unk70;
    s128 pad80;
    VecUnion unk90, unkA0;
    s128 padB0;
} Stage; /* size 0xC0 */

typedef struct {
    s128 from, to;
} Line;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
} Pressed;

typedef struct {
    s128 unk0;
    s128 points[0x1A0];
    s32 unk1A10;
    s32 unk1A14;
    s32 count;
    s32 unk1A1C;
    s32 unk1A20;
    s32 blink;
    u8 unk1A28[0xD8];
} Trail; /* size 0x1B00 */

void func_00192E70(u32);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 sound_step_to_level(s32);
void channels_set_volume(void *);
s32 sound_play(s32);
void sounds_stop(void);
void sound_set_volume(s32, f32);
s32 channel_start(s32);
void channel_stop(s32);
void fade_start(s32, s32, s128);
void fade_stop(void);
s32 func_001C9FC0(void);
s128 dvt_send_read_value(s128, s128, s128);
void func_0020C308(Script *, s32);
void func_00221D88(s32, u16);
void func_00221DB0(s32, Matrix *);
void func_00221FD8(s32);
void func_00222038(s32, s32, s32, s32);
void func_00222240(s32, Vec3 *);
void func_00222338(s32, s128);
void func_002223A0(s32, s128);
s128 func_00222400(s32);
void func_00222458(s32, Vec3 *);
void func_00222880(s32, f32);
void func_002228B8(s32, f32);
f32 func_002228F0(s32);
Vec3 *func_00222918(s32);
s128 func_00222940(s32);
void func_00222B10(s32, s128);
u8 func_00222B70(s32, f32, f32, f32);
void func_00222BC8(s32, u16);
s64 random_int_positive(void);
f32 random_fraction_signed(void);
void debug_printf(char *, ...);
Pressed *pad_data(s32);
s32 func_002240D8(s32);
void func_00224138(s32, s32);
void func_00224158(s32, s32, s32);
void *func_00224510(s32);
void func_00224F48(s32);
void func_00228D20(s128);
void func_0022CFA0(s32);
s32 window_exists(s32);
void func_0024B3D0(s128, s128, s32, s128);
void func_0024D1F0(void);
void func_0024D288(s32);
void func_0024D380(void);
f32 func_0024D938(void);
s32 func_0024D948(void);
f32 func_0024D950(s128);
void func_0024DA80(Trail *);
s128 func_0024DE10(void *, s32);
void func_0024DF98(void *, s32, s128);
void func_0024E0E8(void *);
void func_0024E480(s128, s128, s128);
void func_0024EE60(World *);
void func_0024F410(void);
s128 func_0024F548(s128);
s128 func_0024F5C8(s128);
void func_0024F658(void);
void func_0024FD60(Part *, s32);
void func_0024FF08(Part *, s32);
void func_0024FF50(Part *, s32);
void func_002508A8(s32);
void func_00250B90(World *, f32);
void func_00251008(World *);
void func_00251168(World *);
void func_002513E8(World *, f32);
void func_00251448(s32, s32);
s128 func_002526A8(s32, s32);
void func_00252A70(World *);
u32 func_002535C0(World *);
void func_00253608(World *);
void *func_00253B70(s32, s32);
void func_00253D08(s64, s32);
s32 func_002546B0(World *);
void func_00254770(World *);
void func_00254830(World *, s32);
void func_00254B00(void);
void func_00254BE8(World *);
void func_00254F40(World *, Mark *, s32);
void func_00254FD0(World *, Mark *);
void func_002555F0(s32, s32);
s32 func_00255BA8(void);
void func_00256010(World *);
void func_00256860(World *);
void func_002569C8(World *);
void func_00256BA0(void);
void func_00256CD0(void);
void func_00256E80(void);
void func_002574A0(World *);
void func_00257580(World *);
void func_0025CF60(s32);
void func_0025D358(void);
s32 func_0025E5F8(void);
s32 func_002604C8(void);
s128 sprite_window_set_color(s32, s128);
void func_0026A5B0(s32, s128, s32);
f32 func_0026A8B0(s32, s128);
void func_0026AA20(s32, s128);
Handle sprite_window_make_picture(void *);
void sprite_window_set_place(s32, s128);
void func_0026B408(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
void func_0026B978(s32, s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);
s32 camera_switch(s32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 texture_find(s128);

extern s32 D_003E06B0[];
extern Script D_003EE4F0;
extern Line D_0048D250;
extern VecUnion D_0048D270, D_0048D280, D_0048D290, D_0048D2A0, D_0048D2C0, D_0048D2D0, D_0048D2E0, D_0048D5A0;
extern VecUnion D_0048D5B0;
extern Vec3 D_0048D5C0;
extern Stage D_0048DF00[];
extern World D_0048E300;
extern s32 D_004C4580[], D_004CB498[];
extern VecUnion D_0051B020, D_0051B030;
extern s128 D_0051B260[];
extern VecUnion D_0051B280, D_0051B290;
extern char D_0051B3F0[];
extern VecUnion D_0051B420, D_0051B430, D_0051B440, D_0051B450, D_0051B5A0, D_0051B5B0, D_0051B5C0, D_0051B5D0;
extern VecUnion D_0051B5E0, D_0051B5F0, D_0051B600, D_0051B610, D_0051B620, D_0051B630, D_0051B640, D_0051B650;
extern VecUnion D_0051B660, D_0051B670, D_0051B680, D_0051B690, D_0051B6A0, D_0051B6B0, D_0051B6C0;
extern Settings *D_0053564C;
extern f32 D_00535670, D_00535688, D_0053568C, D_00535690, D_005356A0, D_005356A4;
extern VecUnion D_005D12B0, D_005D12C0;
extern Stage D_005D1350;

/* Works out the matrix that hangs a side on its rope: point 2 and 3 of the rope give the place and the slope. The last 16 matrices are
   kept. */
void func_0024E680(World *self, s32 index) {
    Matrix all;
    VecUnion a, b, c, d, e;
    Matrix place, turn, first, second;
    VecUnion left, right, swap;
    Side *side = &self->sides[index];
    s128 middle, way;

    a.v = func_0024DE10(self->sides[index].rope, 2);
    b.v = func_0024DE10(self->sides[index].rope, 3);
    c.v = func_0024F5C8(a.v);
    d.v = func_0024F5C8(b.v);
    if (side->parts[0].pos.f[0] > side->parts[1].pos.f[0]) {
        e.v = a.v;
        a.v = b.v;
        b.v = e.v;
    }
    middle = vec_scale(vec_add(a.v, b.v), 0.5f);
    e.v = vec_scale(vec_normalize(vec_cross(vec_sub(b.v, a.v), vec_set(0.0f, 0.0f, -1.0f, 1.0f))), D_00535670);
    side->place.v = vec_add(middle, vec_negate(e.v));
    way = vec_normalize(vec_sub(func_0024F548(self->sides[index].parts[0].pos.v), a.v));
    func_00228D20(vec_cross(way, vec_normalize(vec_sub(func_0024F548(self->sides[index].parts[1].pos.v), b.v))));
    mat_identity(&all);
    mat_identity(&turn);
    func_001B2B10(func_001B28A8(vec_normalize(vec_set(0.0f, 0.0f, 1.0f, 0.0f)), vec_normalize(self->unk3A730)));
    mat_store_rotation_at((s128 *) &turn);
    mat_identity(&place);
    side->place.f[3] = 1.0f;
    place.row[3].v = side->place.v;
    mat_mul(&turn, &place, &turn);
    mat_identity(&second);
    e.v = func_0024DE10(self->sides[index].rope, 2);
    c.v = func_0024F5C8(e.v);
    d.v = func_0024DE10(self->sides[index].rope, 3);
    b.v = func_0024F5C8(d.v);
    left.v = func_0024F5C8(func_0024DE10(self->sides[index].rope, 0));
    right.v = func_0024F5C8(func_0024DE10(self->sides[index].rope, 5));
    if (right.f[0] < left.f[0]) {
        side->unk1D90 = 1;
        swap.v = e.v;
        e.v = d.v;
        d.v = swap.v;
    } else {
        side->unk1D90 = 0;
    }
    side->unk1D94 = side->unk1D90;
    a.v = vec_sub(d.v, e.v);
    func_001B2B10(func_001B28A8(vec_normalize(vec_set(1.0f, 0.0f, 0.0f, 0.0f)), vec_normalize(vec_set(0.0f, 1.0f, 0.0f, 0.0f))));
    mat_store_rotation_at((s128 *) &first);
    func_001B2B10(func_001B28A8(vec_normalize(vec_set(0.0f, 1.0f, 0.0f, 0.0f)), vec_normalize(vec_with_w(mat_apply(&first, a.v), 1.0f))));
    mat_store_rotation_at((s128 *) &second);
    mat_mul(&all, &turn, &second);
    if (func_0025E5F8() == side->unk1D98) {
        func_00221DB0(self->sides[index].model, &side->last[(func_0025E5F8() - 1) & 0xF]);
    } else {
        func_00221DB0(self->sides[index].model, &all);
    }
    side->last[func_0025E5F8() & 0xF] = all;
}

void func_00250CF0(World *self) {
    s32 at, first, i;

    first = (s32) self + 0x3A820;
    at = first;
    for (i = 0; i < 5; i++) {
        func_002508A8(at);
        first += 0x40;
        at = first;
    }
}

void func_00250D40(World *self) {
    VecUnion position;
    s32 slot, next, i;

    next = (s32) self + 0x3A840;
    position.v = D_0048D2C0.v;
    for (i = 4; i >= 0; i--) {
        func_0026B408(next, position.v);
        slot = next;
        next += 0x40;
        func_0026B578(slot, D_0048D2D0.v);
        position.f[0] += D_0048D2C0.f[2];
    }
    position.v = dvt_send_read_value(D_0051B020.v, D_0051B030.v, D_0048D2E0.v);
    sprite_window_set_place((s32) self + 0x3A810, position.v);
}

void func_002513E0(World *self, s32 arg1) {
}

void func_00253650(World *self) {
    VecInts at;
    s32 trail;
    s32 screen;
    s32 k;
    s32 i;

    screen = func_002240D8(1);
    func_00224138(screen, texture_find(D_0051B260[0]));
    func_00224158(func_002240D8(1), 0x42, 0xA);
    trail = (s32) self + 0x280;
    for (k = 0; k < 32; k++, trail += sizeof(Trail)) {
        func_0024DA80((Trail *) trail);
        at.v = screen_point_any(((Trail *) trail)->points[0]);
        if (func_002604C8() != 0x15 && func_002604C8() != 0x5F) {
            if (at.w[0] > 0x32C) {
                continue;
            }
            if (at.w[0] < -300) {
                continue;
            }
        }
        if (((Trail *) trail)->count < 5) {
            continue;
        }
        for (i = 0; i < ((Trail *) trail)->count - 1; i++) {
            s128 *points = ((Trail *) trail)->points;
            s128 *from = points;

            from += i;
            at.v = screen_point_any(*from);
            if (at.w[0] < -50 || at.w[0] > 562) {
                continue;
            }
            if (at.w[1] < -50) {
                continue;
            }
            if (at.w[1] > 270) {
                continue;
            }
            if (((Trail *) trail)->blink != 0 && !((D_003B20A0.frame >> 2) & 3)) {
                continue;
            }
            func_0024E480(points[i], points[i + 1], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
    }
}

/* Moves the two parts of a side. */
void func_00253DD8(World *world, u32 index) {
    s32 i;

    if (D_004C4580[0] == 1) {
        return;
    }
    for (i = 0; i < 2; i++) {
        func_00253B70((s32) &world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_00253D08((s32) &world->sides[index].parts[i], index);
    }
}

static inline s128 side_middle(World *world, s32 index) {
    return vec_scale(vec_add(world->sides[index].parts[0].pos.v, world->sides[index].parts[1].pos.v), 0.5f);
}

void func_00253EA0(World *world, s32 index) {
    VecUnion middle, distance;
    s32 i;
    f32 far;

    middle.v = side_middle(world, index);
    func_0024F658();
    for (i = 0; i < 2; i++) {
        func_0024FF50(&world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_0024FF08(&world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_0024FD60(&world->sides[index].parts[i], index);
    }
    world->sides[index].moved.v = vec_scale(vec_sub(side_middle(world, index), middle.v), D_00535688);
    distance.v = vec_distance(world->sides[index].moved.v, world->sides[index].before.v);
    far = distance.f[0];
    if (D_004CB498[0] == 0 && far > 1.5f) {
        s128 none = vec_unit_w();

        world->sides[index].moved.v = none;
    }
    world->sides[index].before.v = world->sides[index].moved.v;
}

/* Places the camera across from the two sides and moves both. Returns 1 to 3 when a side is lower than the ground under it, by the
   kind of the ground. */
s32 func_00254160(World *self) {
    VecUnion limits, length, way, first, second;
    f32 reach;
    s32 n, i, j, k;

    random_int_positive();
    if (pad_data(0)->unk30 > 0) {
        random_int_positive();
    }
    if (pad_data(0)->unk34 > 0) {
        random_int_positive();
    }
    func_00222880(self->sides[0].model, 44.0f);
    func_00222880(self->sides[1].model, 44.0f);
    limits.v = dvt_send_read_value(D_0051B280.v, D_0051B290.v, unit_w());
    if (D_0048E300.count != 1) {
        length.v = vec_distance(D_0048E300.sides[0].end.v, D_0048E300.sides[1].end.v);
        reach = float_clamp(length.f[0] * D_00535690, limits.f[0], limits.f[1]);
    } else {
        reach = 54.0f;
    }
    D_0053568C = reach;
    way.v = vec_cross(vec_sub(D_0048D250.from, D_0048D270.v), vec_sub(D_0048D250.to, D_0048D270.v));
    switch (D_0048E300.unk3D194) {
    case 3:
    case 4:
        break;
    default:
        way.v = vec_negate(way.v);
        break;
    }
    D_003EE4F0.unk140.v = vec_add(D_0048D270.v, vec_scale(vec_normalize(way.v), D_0053568C));
    for (n = 0; n < 2; n++) {
        func_00252A70(self);
        func_0024EE60(self);
        func_00253608(self);
        for (i = 0; i < 2; i++) {
            for (k = 0; k < 2; k++) {
                func_0024DF98(self->sides[i].rope, 0, func_0024F548(self->sides[i].parts[0].pos.v));
                func_0024DF98(self->sides[i].rope, 5, func_0024F548(self->sides[i].parts[1].pos.v));
                func_0024E0E8(self->sides[i].rope);
            }
        }
        func_002535C0(self);
        func_00253EA0(self, 0);
        func_00253EA0(self, 1);
        func_00253DD8(self, 0);
        func_00253DD8(self, 1);
    }
    for (i = 0; i < 2; i++) {
        func_0024E680(self, i);
    }
    for (k = 0; k < 2; k++) {
        first.v = func_0024F548(self->sides[k].parts[0].pos.v);
        second.v = func_0024F548(self->sides[k].parts[1].pos.v);
    }
    for (j = 0; j < 2; j++) {
        if (self->sides[j].parts[0].kind == 0x72 && self->sides[j].parts[1].kind == 0x72) {
            f32 height;
            s32 kind;

            way.v = func_0024F5C8(self->sides[j].hand.v);
            height = func_0024D950(self->sides[j].end.v);
            kind = func_0024D948();
            if (self->sides[j].end.f[1] < height) {
                self->unk3D190 = j;
                sound_play(0x1147);
                if (kind == 0x4B0) {
                    sound_play(0x191);
                    sound_play(0x3B42);
                    return 1;
                }
                if (kind == 0x4B2) {
                    sound_play(0x892);
                    sound_play(0x8D5);
                    func_00222BC8(self->sides[j].model, 0);
                    func_002513E8(&D_0048E300, 0.0f);
                    func_00250B90(&D_0048E300, 0.0f);
                    return 2;
                }
                if (kind == 0x4B1) {
                    sound_play(0x3B40);
                    sound_play(0x3B41);
                    channel_stop(1);
                    sound_play(0x1143);
                    func_002513E8(&D_0048E300, 0.0f);
                    func_00250B90(&D_0048E300, 0.0f);
                    return 3;
                }
            }
        }
    }
    return 0;
}

void func_00255610(World *self) {
    void *arg0 = self;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s1_3;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;
    void *var_s1_2;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x3D204);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x3D208) + 1;
    M2C_FIELD(arg0, s32 *, 0x3D208) = temp_a2;
    switch (temp_a1) {
    case 0x99:
        if (D_004CB498[0] == 0) {
            if (temp_a2 >= FRAMES(0x1F)) {
                if ((M2C_FIELD(pad_data(0), s32 *, 0x60) == 1) || (M2C_FIELD(pad_data(1), s32 *, 0x60) == 1)) {
                    sound_play(4);
                    func_00221FD8(1);
                    channels_set_volume(0);
                    for (var_s1 = 0; var_s1 < 5; var_s1++) {
                        var_a0 = ((struct { u8 h[0x3ac54]; struct { s32 b; } e[1]; } *) (arg0))->e[var_s1].b;
                        func_00222BC8(var_a0, 0);
                    }
                    M2C_FIELD(arg0, Handle *, 0x3D330) = sprite_window_make_picture(func_00224510(BY_VERSION(0x85, 0x84)));
                    sprite_window_set_place((s32) (arg0 + 0x3D330), vec_set(0.5f, 0.3f, 0.0f, 0.0f));
                    func_0026B578((s32) (arg0 + 0x3D330), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                    func_0026B5F8((s32) (arg0 + 0x3D330), vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                    sprite_window_set_color((s32) (arg0 + 0x3D330), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026AA20((s32) (arg0 + 0x3D330), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                    func_0026B508((s32) (arg0 + 0x3D330));
                    func_0026A8B0((s32) (arg0 + 0x3D330), vec_set(0.015f, 0.015f, 0.0f, 0.0f));
                    func_002555F0((s32) arg0, 0x9A);
                }
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x3D310) == 1) {
            func_002228B8(M2C_FIELD(arg0, s32 *, 0x36314), 0.0f);
            func_002555F0((s32) arg0, 0x9B);
            func_00253650(self);
        }
        break;
    case 0x9B:
        if ((temp_a2 >= FRAMES(0x1F)) && (M2C_FIELD(arg0, s32 *, 0x3D310) == 0)) {
            func_00222038(M2C_FIELD(arg0, s32 *, 0x36314), (s32) func_00251448, (s32) func_002526A8, (s32) arg0);
            func_002228B8(M2C_FIELD(arg0, s32 *, 0x36314), 1.0f);
            func_002555F0((s32) arg0, 0x99);
        } else {
            func_00253650(self);
            break;
        }
        break;
    case 0x9A:
        func_00222BC8(D_0048E300.sides[0].model, 0);
        func_00222BC8(D_0048E300.sides[1].model, 0);
        func_00224F48(1);
        func_0026A5B0((s32) (arg0 + 0x3A810), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 2);
        for (var_s2 = 0; var_s2 < 5; var_s2++) {
            temp_a0 = ((s32) (arg0) + 0x3a840 + var_s2 * 0x40);
            func_0026A5B0((s32) temp_a0, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 2);
        }
        if (M2C_FIELD(arg0, s32 *, 0x3D208) >= FRAMES(0x1F)) {
            if ((M2C_FIELD(pad_data(0), s32 *, 0x60) == 1) || (M2C_FIELD(pad_data(1), s32 *, 0x60) == 1)) {
                temp_s1_3 = arg0 + 0x3D330;
                sound_play(5);
                if (window_exists((s32) temp_s1_3) != 0) {
                    func_0026B5F8((s32) temp_s1_3, vec_set(2.0f, 0.0f, 0.0f, 0.0f));
                    func_0026AA20((s32) temp_s1_3, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026B978((s32) temp_s1_3, FRAMES(0x3C));
                }
                func_0026A5B0((s32) (arg0 + 0x3A810), vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
                for (var_s2_2 = 0; var_s2_2 < 5; var_s2_2++) {
                    temp_a0_2 = ((s32) (arg0) + 0x3a840 + var_s2_2 * 0x40);
                    func_0026A5B0((s32) temp_a0_2, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
                }
                func_00221FD8(0);
                func_00222BC8(D_0048E300.sides[0].model, 1);
                if (D_0048E300.count == 2) {
                    func_00222BC8(D_0048E300.sides[1].model, 1);
                }
                channels_set_volume(sound_step_to_level((s128) D_003E06B0[0]));
                for (var_s2_3 = 0; var_s2_3 < 5; var_s2_3++) {
                    if (((struct { u8 h[0x3acc0]; struct { u16 b; } e[1]; } *) (arg0))->e[var_s2_3].b == 1) {
                        func_00222BC8(((struct { u8 h[0x3ac54]; struct { s32 b; } e[1]; } *) (arg0))->e[var_s2_3].b, 1);
                    }
                }
                func_002555F0((s32) arg0, 0x9C);
            }
        }
        break;
    case 0x9C:
        if (temp_a2 >= FRAMES(0x1F)) {
            func_002555F0((s32) arg0, 0x99);
        }
        break;
    }
}

void func_00255BA0(void) {
}

void func_00255BB8(World *self) {
    VecUnion pos;
    s32 found = 0;
    f32 height;
    s128 which;
    Settings *settings;
    Stage *view = &D_005D1350;

    debug_printf(D_0051B3F0);
    if (D_004C4580[0] == 2) {
        *view = D_0048DF00[0];
    }
    func_00255BA0();
    pos.v = dvt_send_read_value(D_0051B420.v, view->unk70.v, unit_w());
    which = view->unk70.v;
    if (vec_equal(which, D_0051B430.v) || vec_equal(which, D_0051B440.v)) {
        found = 1;
    }
    if (found) {
        D_0048D250.from = view->unk40.v;
        D_0048D250.to = vec_add(view->unk40.v, vec_set(20.0f, 0.0f, 0.0f, 0.0f));
    } else {
        D_0048D250.from = pos.v;
        D_0048D250.to = vec_add(pos.v, vec_set(20.0f, 0.0f, 0.0f, 0.0f));
    }
    D_0048D270.v = vec_scale(vec_add(D_0048D250.from, D_0048D250.to), 0.5f);
    settings = D_0053564C;
    if (settings->stage != 1 && settings->stage != 2 && settings->stage != 4) {
        D_0048D270.f[1] = func_0024D938();
    } else {
        height = func_0024D938();
        height += low_float(prot3w(dvt_send_read_value(D_0051B450.v, D_0048DF00[settings->stage].unk70.v, unit_w())));
        D_0048D270.f[1] = height;
    }
    if (found) {
        D_003EE4F0.unk150.v = D_0048D270.v;
    } else {
        D_003EE4F0.unk150.v = unit_w();
    }
    self->unk3A710 = vec_normalize(vec_sub(D_0048D250.to, D_0048D250.from));
    if (found) {
        self->unk3A730 = vec_normalize(vec_cross(vec_sub(D_0048D250.from, D_0048D270.v), vec_sub(D_0048D250.to, D_0048D270.v)));
        self->unk3A720 = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
    } else {
        self->unk3A720 = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
        self->unk3A730 = vec_normalize(vec_cross(self->unk3A710, self->unk3A720));
    }
    func_0024F410();
}

/* One step of all marks. */
static inline void step_marks(World *self) {
    s32 i;

    for (i = 0; i < D_0048E300.count; i++) {
        func_00254FD0(self, &self->marks[i]);
    }
}

static inline void restart_models(World *self) {
    func_00222038(self->sides[0].model, 0, 0, (s32) self);
    func_00222038(self->sides[1].model, 0, 0, (s32) self);
}

static inline void set_speed(World *self, f32 speed) {
    func_002228B8(self->sides[0].model, speed);
    func_002228B8(self->sides[1].model, speed);
}

/* The middle between the two parts of a side. */
#define MID(n) vec_scale(vec_add(world->sides[n].parts[0].pos.v, world->sides[n].parts[1].pos.v), 0.5f)

/* One step of the tug of war: what happens in each state of the script, then the camera and the models of the scene. */
void func_00257668(void) {
    Script *script = &D_003EE4F0;
    World *self;
    VecUnion a, b;
    Matrix m;
    Vec3 size, turn;
    VecUnion e, f, g;
    f32 speed;

    if (script->unk1E8 == 1) {
        return;
    }
    script->unk1E0++;
    script->time += 2;
    self = &D_0048E300;
    switch (script->state) {
    case 0xE2A7F:
        func_00256010(self);
        break;
    case 0xE2A80:
        if (func_002546B0(self)) {
            func_0020C308(script, 0xE2A81);
        }
        func_00254160(self);
        func_00253650(self);
        func_002513E0(self, 0);
        func_00250D40(self);
        step_marks(self);
        func_00256E80();
        break;
    case 0xE2A81:
        func_00254BE8(self);
        func_00254160(self);
        func_00253650(self);
        func_002513E0(self, 0);
        func_00250D40(self);
        step_marks(self);
        func_00256E80();
        break;
    case 0xE2A82:
        func_00255610(self);
        if (self->unk3D204 == 0x9A || self->unk3D204 == 0x9B) {
            break;
        }
        func_00254BE8(self);
        step_marks(self);
        func_00256E80();
        switch (func_00254160(self)) {
        case 0:
            if (self->unk3A802 != 0) {
                func_0020C308(&D_003EE4F0, 0xE2A8B);
            }
            break;
        case 1:
            func_0020C308(script, 0xE2A83);
            self->shake.v = vec_scale(vec_set((self->sides[0].parts[0].height + self->sides[0].parts[1].height) * 0.5f, 0.0f, 0.0f, 0.0f), 2.0f);
            restart_models(self);
            func_00222BC8(self->sides[self->unk3D190].model, 0);
            func_002574A0(self);
            self->unk3AC50 = 0.0f;
            effect_make_turned(D_0051B5A0.v, vec_scale(vec_add(func_0024DE10(self->sides[self->unk3D190].rope, 2), func_0024DE10(self->sides[self->unk3D190].rope, 3)), 0.5f), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 2.0f);
            if (D_0048E300.count == 2) {
                func_00257580(self);
            }
            break;
        case 2: {
            s32 i;

            func_0020C308(script, 0xE2A8F);
            restart_models(self);
            effect_make_turned(D_0051B5B0.v, vec_scale(vec_add(func_0024DE10(self->sides[self->unk3D190].rope, 2), func_0024DE10(self->sides[self->unk3D190].rope, 3)), 0.5f), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 3.5f);
            for (i = 0; i < 5; i++) {
                effect_make_turned(D_0051B5C0.v, vec_scale(vec_add(func_0024DE10(self->sides[self->unk3D190].rope, 2), func_0024DE10(self->sides[self->unk3D190].rope, 3)), 0.5f), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 3.5f);
            }
            if (D_0048E300.count == 2) {
                func_00257580(self);
            }
            break;
        }
        case 3: {
            f32 x, y, z;

            func_0020C308(script, 0xE2A91);
            x = random_fraction_signed() * 0.12217303f;
            y = random_fraction_signed() * 0.08726645f;
            z = random_fraction_signed() * 0.19198618f;
            D_0048E300.unk3D210.v = vec_set(x, y, z, 1.0f);
            func_00222BC8(self->sides[self->unk3D190].model, 0);
            func_002574A0(self);
            func_00222338(self->unk3D200, D_0051B5D0.v);
            if (D_0048E300.count == 2) {
                func_00256BA0();
            }
            restart_models(self);
            break;
        }
        }
        func_00251008(self);
        func_00250CF0(self);
        func_00253650(self);
        func_002513E0(self, 0);
        func_00250D40(self);
        func_00254770(self);
        func_00254830(self, 0);
        func_00254830(self, 1);
        break;
    case 0xE2A8B:
        speed = 0.0f;
        channel_stop(1);
        sounds_stop();
        set_speed(self, speed);
        restart_models(self);
        func_0020C308(&D_003EE4F0, 0xE2A8C);
        sound_play(7);
        func_00253650(self);
        break;
    case 0xE2A8C:
        if (script->time == FRAMES(0xB4)) {
            fade_start(7, FRAMES(0x3C), vec_with_word_x((s128) 0, 1));
            sound_play(0x39);
            func_0020C308(&D_003EE4F0, 0xE2A8D);
            func_0024D1F0();
        }
        func_00253650(self);
        break;
    case 0xE2A8D:
        if (func_001C9FC0()) {
            func_0020C308(&D_003EE4F0, 0xE2A8E);
        }
        func_00253650(self);
        break;
    case 0xE2A8E:
        if (script->time == FRAMES(0x3C)) {
            fade_stop();
            func_00254B00();
        }
        break;
    case 0xE2A84: {
        s32 done;

        D_0048E300.unk3D19C = 0x7FEB;
        func_00253650(self);
        step_marks(self);
        a.v = func_0024F5C8(self->unk36290.v);
        self->unk36290.v = vec_add(self->unk36290.v, self->unk362B0.v);
        speed = 0.0f;
        camera_set_eye(self->unk36288, self->unk36290.v);
        camera_set_look(self->unk36288, self->unk362A0.v);
        camera_set_roll(self->unk36288, self->unk3A740);
        self->unk3A740 += self->unk3A744;
        set_speed(self, speed);
        func_00192E70(D_005356A0);
        if (D_003B20A0.frame % 20u == 19) {
            s128 way = vec_normalize(vec_sub(self->unk36290.v, self->unk362A0.v));

            D_005D12B0.v = vec_add_xyz(self->unk36290.v, vec_scale(way, -30.0f));
            D_005D12C0.v = way;
        }
        done = 0;
        b.v = func_0024F5C8(self->unk36290.v);
        if ((a.f[2] - -40.0f) * (b.f[2] - -40.0f) < 0.0f) {
            channel_start(0);
        }
        if (!func_00255BA8()) {
            if (b.f[2] > 20.0f) {
                done = 1;
            }
        } else if (script->time >= FRAMES(0xB5)) {
            channel_start(0);
            done = 1;
        }
        if (done) {
            func_00192E70(0);
            func_0022CFA0(1);
            func_00256BA0();
            sound_play(9);
            sound_set_volume(sound_play(0x48), 0.3f);
            restart_models(self);
            func_00222338(self->sides[self->unk3D170].model, D_0051B5E0.v);
            func_002228B8(self->sides[self->unk3D170].model, 1.0f);
            mat_identity(&m);
            self->sides[self->unk3D170].place.f[3] = 1.0f;
            m.row[3].v = self->sides[self->unk3D170].place.v;
            func_00221DB0(self->sides[self->unk3D170].model, &m);
            func_00222BC8(self->sides[self->unk3D170].model, 0);
            func_00254F40(self, &self->marks[self->unk3D170], 0x9C);
            func_0024D380();
            func_0020C308(script, 0xE2A85);
            func_0024B3D0(D_0051B5F0.v, D_0051B600.v, 6, 0);
            return;
        }
        func_00250CF0(self);
        func_00250D40(self);
        break;
    }
    case 0xE2A85:
        func_00251168(self);
        func_002513E0(self, 1);
        func_002569C8(self);
        step_marks(self);
        func_00250CF0(self);
        func_00250D40(self);
        func_00256CD0();
        if (script->time == FRAMES(0x168)) {
            fade_start(9, FRAMES(0xF0), vec_words(1, 2, 0, 0));
            func_0020C308(script, 0xE2A86);
        }
        break;
    case 0xE2A86:
        func_002513E0(self, 1);
        step_marks(self);
        func_002569C8(self);
        func_00250D40(self);
        if (func_001C9FC0() && D_003EE4F0.unk1EC == 0) {
            func_0020C308(script, 0xE2A87);
        }
        break;
    case 0xE2A87:
        if (script->time == FRAMES(0x78)) {
            fade_stop();
            func_00254B00();
        }
        break;
    case 0xE2A83: {
        D_0048E300.unk3D19C = 0x7FE8;
        func_00253650(self);
        size.x = 3.1415926f;
        size.y = size.z = 0.0f;
        func_00222458(self->sides[0].model, &size);
        func_00222918(self->sides[0].model)->y = D_005356A4;
        func_00222880(self->sides[0].model, self->unk3AC50);
        self->unk3AC50 += 1.0f;
        if (self->unk3AC50 > 33.0f) {
            self->unk3AC50 = 33.0f;
        }
        if (self->unk3D200 != 0) {
            s128 place = vec_add(self->sides[self->unk3D190].hand.v, dvt_send_read_value(D_0051B610.v, D_0051B620.v, unit_w()));

            func_00222B10(self->unk3D200, vec_with_y(place, low_float(prot3w(dvt_send_read_value(D_0051B630.v, D_0051B640.v, unit_w())))));
            if (func_002228F0(self->unk3D200) > 33.0f) {
                func_002228B8(self->unk3D200, 0.0f);
            }
        }
        if (D_003EE4F0.unk1EC == 0 && script->time >= FRAMES(0x78)) {
            func_0020C308(script, 0xE2A88);
        }
        break;
    }
    case 0xE2A8F:
        D_0048E300.unk3D19C = 0x7FE9;
        func_00253650(self);
        if (D_003EE4F0.unk1EC == 0 && script->time >= FRAMES(0xB5)) {
            func_0020C308(script, 0xE2A88);
        }
        break;
    case 0xE2A90:
        func_00222BC8(self->sides[0].model, 0);
        func_00222BC8(self->sides[1].model, 0);
        func_00221D88(self->sides[0].model, 0);
        func_00221D88(self->sides[1].model, 0);
        func_00253650(self);
        step_marks(self);
        b.v = D_0048E300.sides[self->unk3D170].pos.v;
        camera_set_look(self->unk36288, b.v);
        camera_set_eye(self->unk36288, vec_sub(b.v, vec_add(vec_set(0.0f, 0.0f, -35.0f, 0.0f), vec_set(0.0f, script->time * -0.1f, 0.0f, 0.0f))));
        func_00256CD0();
        if (D_003EE4F0.unk1EC == 0) {
            if (script->time == FRAMES(0xB4)) {
                fade_start(9, FRAMES(0x78), vec_words(1, 2, 0, 0));
            } else if (script->time >= FRAMES(0xB5)) {
                if (func_001C9FC0()) {
                    sounds_stop();
                    func_00254B00();
                    fade_stop();
                }
            }
        }
        break;
    case 0xE2A91:
        D_0048E300.unk3D19C = 0x7FEA;
        if (self->unk3D200 != 0) {
            Vec3 *at = func_00222918(self->unk3D200);

            b.v = vec_scale(self->sides[self->unk3D190].moved.v, 2.0f);
            at->x += b.f[0];
            at->y += b.f[1];
            at->z += b.f[2];
            func_00222B70(self->unk3D200, at->x, at->y, at->z);
            func_002228B8(self->unk3D200, 0.5f);
            func_002223A0(self->unk3D200, vec_add(func_00222400(self->unk3D200), D_0048E300.unk3D210.v));
        }
        D_0048E300.unk3D20C = 1;
        if (D_003EE4F0.unk1EC == 0 && script->time >= FRAMES(0x12D)) {
            func_0020C308(script, 0xE2A88);
        }
        break;
    case 0xE2A88:
        if (D_0048E300.unk3D198 == 0) {
            fade_start(7, 0x1E, vec_with_word_x((s128) 0, 1));
            func_0020C308(script, 0xE2A89);
        }
        break;
    case 0xE2A89:
        if (func_001C9FC0()) {
            s32 i, n;

            sounds_stop();
            n = 0;
            for (i = 0; i < 5; i++) {
                if (self->unk3ACC0[i] == 1) {
                    n++;
                }
            }
            func_0024D288(5 - n);
            func_0020C308(script, 0xE2A8A);
        }
        break;
    case 0xE2A8A:
        if (script->time == FRAMES(0xB4)) {
            func_00254B00();
            fade_stop();
        }
        break;
    }

    {
        World *world = &D_0048E300;

        func_00255BB8(world);
        if ((D_003EE4F0.state >= 0xE2A84 && D_003EE4F0.state <= 0xE2A86) || D_003EE4F0.state == 0xE2A90) {
            camera_switch(world->unk36288, 0.0f, 0);
        } else {
            camera_switch(world->unk36284, 0.0f, 0);
        }
    }
    {
        World *world = &D_0048E300;
        s128 middle;
        s32 i;

        b.v = world->count == 1 ? D_0048D5A0.v : D_0048D5B0.v;
        a.v = D_0048E300.unk3D300.v = vec_add(D_0048E300.unk3D300.v, vec_mul(vec_sub(D_0048E300.unk3D2F0.v, D_0048E300.unk3D300.v), vec_set(0.033333332f, 0.021276596f, 0.03030303f, 1.0f)));
        if (func_00255BA8()) {
            a.f[2] = -a.f[2];
        }
        if (D_0048E300.count == 1) {
            middle = vec_add(MID(0), a.v);
        } else {
            middle = vec_scale(vec_add(MID(0), MID(1)), 0.5f);
        }
        D_0048D290.v = vec_mul(vec_add(vec_sub(func_0024F548(vec_add(middle, D_0048D2A0.v)), D_0048D270.v), b.v), vec_set(1.0f, 1.0f, 1.0f, 0.0f));
        func_0025CF60(0);
        func_0025CF60(1);
        func_0025D358();
        {
            World *world = &D_0048E300;

            for (i = 0; i < 5; i++) {
                b.v = func_0024F548(world->places[i].v);
                func_00222B70(world->models[i], b.f[0], b.f[1], b.f[2]);
                size.x = D_0048D5C0.x;
                size.y = D_0048D5C0.y;
                size.z = D_0048D5C0.z;
                func_00222240(world->models[i], &size);
                a.v = dvt_send_read_value(D_0051B650.v, D_0051B660.v, 0);
                turn.x = turn.y = turn.z = 0.0f;
                turn.x = a.f[0];
                turn.z = a.f[2];
                turn.y = (D_003B20A0.frame * 7 + i * 72) % 360u * 3.1415926f * 0.0055555553f;
                func_00222458(world->models[i], &turn);
            }
        }
    }
    {
        World *world = &D_0048E300;

        b.v = D_003B20A0.frame & 1 ? world->shake.v : vec_negate(world->shake.v);
        world->shake.v = vec_add(world->shake.v, vec_scale(vec_sub(vec_set(0.0f, 0.0f, 0.0f, 0.0f), world->shake.v), 0.1f));
        a.v = vec_set(0.0f, 10.0f, 0.0f, 1.0f);
        e.v = func_0024F548(a.v);
        f.v = vec_add(vec_add(script->unk140.v, D_0048D280.v), D_0048D290.v);
        if (f.f[1] < e.f[1]) {
            f.f[1] = e.f[1];
        }
        if (D_0048E300.unk3D198 == 1) {
            g.v = D_0053564C->unk44C == 0 ? dvt_send_read_value(D_0051B670.v, D_0051B680.v, unit_w()) : D_0053564C->unk44C == 1 ? dvt_send_read_value(D_0051B690.v, D_0051B6A0.v, unit_w()) : unit_w();
        } else {
            g.v = unit_w();
        }
        if ((u32) (D_003B20A0.frame - D_0048E300.unk3D2E0) >= FRAMES(0x3D)) {
            D_0048E300.unk3D2F0.v = unit_w();
        }
        camera_set_eye(world->unk36284, vec_add(vec_add(vec_add(f.v, b.v), g.v), dvt_send_read_value(D_0051B6B0.v, D_0048DF00[D_0053564C->stage].unk90.v, unit_w())));
        if (D_0048E300.unk3D20C == 0) {
            camera_set_look(world->unk36284, vec_add(vec_add(vec_add(vec_add(vec_add(vec_add(script->unk150.v, D_0048D280.v), D_0048D290.v), unit_w()), b.v), g.v), dvt_send_read_value(D_0051B6C0.v, D_0048DF00[D_0053564C->stage].unkA0.v, unit_w())));
        } else if (world->unk3D200 != 0) {
            camera_set_look(world->unk36284, func_00222940(world->unk3D200));
        }
        if (script->unk1E4 == 1) {
            func_00256860(&D_0048E300);
        }
    }
}
