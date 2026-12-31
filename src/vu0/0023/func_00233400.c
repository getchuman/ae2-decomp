#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 active;                 /* 0x0 */
    u8 unk1;
    u8 left;                   /* 0x2 */
    u8 right;                  /* 0x3 */
    f32 time;                  /* 0x4 */
} Step;
typedef struct {
    s32 unk0[8];
    Step steps[1024];          /* 0x20 */
} Table;
typedef struct {
    f32 v[3];
} Levels;
typedef struct {
    s32 frame;                 /* 0x0 */
    f32 unk4;
    u8 pad8[0x8];
    u64 unk10;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    Levels levels;             /* 0x24 */
    Levels marks;              /* 0x30 */
    u8 unk3C[2];
    u8 pad3E[2];
    s32 unk40;
    u8 pad44[0x1C];
    f32 unk60;
    f32 length;                /* 0x64 */
    f32 time;                  /* 0x68 */
    f32 unk6C;
    f32 unk70;
    s32 unk74;
    u32 color;                 /* 0x78 */
    s32 unk7C;
    u8 pad80[0x80];
    Table table;               /* 0x100 */
    u8 pad2120[0x164];
    f32 unk2284;
    u8 pad2288[0x1C];
    u16 unk22A4;
    u16 unk22A6;
    u16 unk22A8;
    u16 unk22AA;
    u8 pad22AC[0x400];
    s32 unk26AC;
    u8 pad26B0[US_ONLY(0x30, 0x1C)];
    s32 unk26E0;
    s32 unk26E4;
    s32 unk26E8;
    u8 unk26EC[2];
} Dance;
typedef union {
    u8 b[2];
    u16 h;
} Pair;
typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x1C];
    Pair held;                 /* 0x38 */
    u8 pad3A[2];
    Pair before;               /* 0x3C */
    u8 pad3E[2];
    f32 unk40[2];
    s64 unk48;
    u8 pad50[0x7790];
    u16 unk77E0;
    u8 pad77E2[0x7E];
    s32 unk7860;
    s32 unk7864;
    s32 unk7868;
    s32 last;                  /* 0x786C */
    s32 unk7870;
    s32 unk7874;
    f32 unk7878;
    s32 unk787C;
} Player; /* size 0x7880 */
typedef struct {
    u8 pad0[0x2910];
    s32 players;               /* 0x2910 */
    s32 unk2914;
    Dance *unk2918;
} Work;
typedef struct {
    u8 pad0[0x30];
    s32 unk30;
} Pad;
typedef struct {
    u8 pad0[0x200];
} Lamp;
typedef struct {
    u8 kind;
    u8 pad1[3];
} Choice;

void func_00192E70(s32);
s32 sound_play(s32);
void func_0020DFC8(Dance *);
s128 dvt_send_read_value(s128, s128, s128);
void func_00222A18(u32, s32);
s64 random_int_positive(void);
Pad *pad_data(s32);
void *func_00224510(u32);
void func_0022D650(void);
void func_0022F118(Lamp *);
void func_0022F530(Player *, s32, s32);
void func_0022F6B8(Player *, f32 *);
void func_00230360(Player *);
void func_00232928(Dance *);
void func_00232990(Dance *);
void func_00232BD0(Dance *, f32, f32, f32, f32, u32);
void func_00232BE8(Dance *);
void func_00232CE8(Dance *);
void func_00232D10(Dance *);
s32 func_00232D20(Dance *);
void func_00232D28(Dance *);
void func_002330A8(Dance *, u8, u8, f32, f32);
void func_002331A0(Dance *);
s128 func_00233218(Dance *);
void func_002332C0(Dance *, s32);
void func_00234530(Table *, f32);
void func_00234618(Table *, u8 *, u8 *, f32);
void func_002346D0(Table *, s32, s32, f32);
Handle window_none(void);
void func_0026A3F8(Handle, s32);
void func_0026A390(Handle, u16);
void func_0026A478(Handle, s128);
void sprite_window_set_color(Handle, s128);
void func_0026A688(Handle, s128);
void func_0026A6D0(Handle, s32);
void func_0026AA20(Handle, s128);
Handle sprite_window_make_picture(void *);
void sprite_window_set_place(Handle, s128);
void func_0026B578(Handle, s128);
void func_0026B978(Handle, s32);
extern f32 D_0046AC90[4], D_0046ACA0[4];
extern Work D_0046AF00;
extern Player D_0046D900[3];
extern Lamp D_00484280[10];
extern s32 D_00489140[];
extern s128 D_00518BB0[], D_00518BC0[], D_00518BD0[], D_00518BE0[], D_00518BF0[], D_00518C00[], D_00518C10[], D_00518C20[];
extern s32 D_00535244, D_00535248;
extern f32 D_0053524C;
extern s32 D_005354DC;

/* x without what is behind the point. */
static inline f32 whole(f32 x) {
    return x - float_mod(x, 1.0f);
}

/* Where a time is on the bar: 0.8 is now. */
static inline f32 place_of(Dance *self, f32 time, f32 early) {
    f32 x = -((time - self->time) / self->length);

    x -= early;
    return x + 1.0f;
}

/* One level, brought into low..high. */
static inline void limit_to(Levels *to, s32 i, f32 low, f32 high) {
    f32 x = to->v[i];

    x = float_clamp(x, low, high);
    to->v[i] = x;
}

/* One frame of the dancing game. matching device: `every` and `wait` get a first value that is never read;
   without it the registers differ. */
void func_00233400(Dance *self) {
    s32 every = 1;
#ifndef VERSION_SCPS_15025
    f32 x;
#endif

    self->frame++;
    self->unk4 += 1.0f;
    if (D_0046AF00.players == 1) {
        func_0022F6B8(&D_0046D900[0], D_0046AC90);
        func_0022F6B8(&D_0046D900[1], D_0046ACA0);
    } else if (D_0046AF00.players == 2) {
        VecUnion middle;

        func_0022F6B8(&D_0046D900[0], D_0046AC90);
        func_0022F6B8(&D_0046D900[2], D_0046ACA0);
        middle.f[0] = (D_0046AC90[0] + D_0046ACA0[0]) * 0.5f;
        middle.f[1] = (D_0046AC90[1] + D_0046ACA0[1]) * 0.5f;
        middle.f[2] = (D_0046AC90[2] + D_0046ACA0[2]) * 0.5f - 8.0f;
        func_0022F6B8(&D_0046D900[1], middle.f);
    }
    if (D_0046AF00.players == 1) {
        func_00230360(&D_0046D900[0]);
        func_00230360(&D_0046D900[1]);
    } else if (D_0046AF00.players == 2) {
        func_00230360(&D_0046D900[0]);
        func_00230360(&D_0046D900[1]);
        func_00230360(&D_0046D900[2]);
    }
    func_0022D650();
    if (self->unk22AA == 0) {
        s32 i;

        for (i = 0; i < 10; i++) {
            func_0022F118(&D_00484280[i]);
        }
    }
    func_00192E70(0x1E);
    if (self->frame < 10) {
        return;
    }
    func_00232D28(self);
    func_002331A0(self);
    func_00232CE8(self);
    func_00232BE8(self);
    func_00233218(self);
    switch (self->unk10) {
    case 1:
        func_00232990(self);
        break;
    case 4:
        if (++self->unk20 == 0x32) {
            func_00232928(self);
        }
        break;
    case 2: {
        VecUnion speed;
        s32 count, over;
        s32 i;

        speed.v = dvt_send_read_value(D_00518BB0[0], D_00518BC0[0], vec_set(10.0f, 0.0f, 0.0f, 0.0f));
        count = *(s32 *) &D_003B20A0 - D_005354DC;
        over = self->unk26E0 > 0;
        self->unk26E0 -= over;
        count -= over;
        if (count >= 2) {
            count = 2;
        }
        if (count <= 0) {
            count = 0;
        }
        D_005354DC = *(s32 *) &D_003B20A0;
        self->unk18 += 1.0f;
        for (i = 0; i < count; i++) {
            f32 step;

#ifndef VERSION_SCPS_15025
            x = speed.f[EUROPE(0, 1)];
#endif
            if (self->unk7C == 1) {
                step = self->unk1C;
            } else {
                step = *(f32 *) &self->table.unk0[2];
            }
            step /= BY_VERSION(x, speed.f[EUROPE(0, 1)]);
            self->time += step;
            if (self->time > self->unk70) {
                self->unk2284 = 2.2f;
                self->unk70 += 2.0f;
            }
        }
        break;
    }
    }
    func_00232D10(self);
    {
        VecUnion a, b;

        every = func_00232D20(self);
        a.v = 0;
        b.v = 0;
#ifdef VERSION_SCPS_15025
        a.f[0] *= 512.0f;
#else
        x = a.f[0] * 512.0f;
        a.f[0] = x;
#endif
        a.f[1] *= 220.0f;
        b.f[0] *= 512.0f;
        b.f[1] *= 220.0f;
        if (self->unk22A4 == 1) {
            f32 early = 0.2f;
            f32 time;
            s32 i;

            for (i = 0, time = 0.0f; time < self->unk60; i++, time += 1.0f) {
                if (i % every == 0) {
                    f32 x = place_of(self, time, early);

                    if (!(x < 0.0f) && !(x > 1.0f)) {
                        s32 beat = i & 3;
                        func_00232BD0(self, 0.0f, x, 1.0f, x, beat == 0 ? 0x804060E0 : 0x80808080);
                        if (beat == 0) {
                            f32 past = x + early + -1.0f;

                            if (past > 0.0f && past < 0.10f) {
                                self->color = 0x80E0E0E0;
                            }
                        }
                    }
                }
            }
            for (i = 0; i < 1024; i++) {
                Step *step = &self->table.steps[i];

                if (step->active) {
                    f32 x = place_of(self, step->time, early);

                    if (!(x < 0.0f) && !(x > 1.0f)) {
                        func_002330A8(self, step->left, step->right, x, self->unk2284);
                        self->unk2284 += (1.0f - self->unk2284) * 0.076923073f;
                    }
                }
            }
            self->color = 0x8080FF80;
            func_00232BD0(self, -0.3f, 0.80000002f, 1.3f, 0.80000002f, self->color);
            func_00232BD0(self, -0.3f, 0.807f, 1.3f, 0.807f, self->color);
            func_00232BD0(self, -0.3f, 0.81400002f, 1.3f, 0.807f, self->color);
        } else {
            func_0020DFC8(self);
        }
        {
            s32 alone = 0;

            if (self->unk10 == 2 && self->unk7C == 1 && D_0046D900[0].unk48 == 1) {
                alone = 1;
            }
            if (alone == 1) {
                func_002346D0(&self->table, D_0046D900[0].held.b[0], D_0046D900[0].held.b[1], whole(self->time));
            }
        }
        if (D_0046AF00.unk2918->unk22A4 == 1 && pad_data(0)->unk30 == 1 && D_0046D900[0].held.h == 0) {
            func_00234530(&self->table, whole(self->time));
        }
        if (((self->unk10 == 2 && self->unk22A8 == 0) || D_00535248 != 0) && self->unk7C == 0) {
            u8 now[2] = {0, 0};
            VecUnion early;
            s32 wait = 1;

            early.v = dvt_send_read_value(D_00518BD0[0], D_00518BE0[0], unit_w());
            if (D_00535244 == 1) {
                func_00234618(&self->table, &now[0], &now[1], self->time + early.f[0]);
            } else {
                func_00234618(&self->table, &now[0], &now[1], self->time + early.f[1]);
            }
            if (now[0] != 0 || now[1] != 0) {
                if (D_00535248 == 0) {
                    self->unk40 = 0;
                    sound_play(0x31E0);
                    self->unk26EC[0] = now[0];
                    self->unk26EC[1] = now[1];
                    self->unk6C = self->time;
                }
            }
            if (D_00535248 != 0) {
                f32 beat = whole(self->time);

                if ((self->time - beat) * (D_0053524C - beat) < 0.0f && float_abs(self->time - D_0053524C) < 2.0f && (u64) random_int_positive() % 100 < 0x58) {
                    self->unk40 = 0;
                    D_0053524C = self->time;
                    self->unk26EC[0] = D_00489140[(s32) ((u64) random_int_positive() % 9)];
                    self->unk26EC[1] = D_00489140[(s32) ((u64) random_int_positive() % 9)];
                    self->unk6C = self->time;
                }
            }
            if (++self->unk40 == 1) {
                self->unk3C[0] = now[0];
                self->unk3C[1] = now[1];
                D_0046D900[1].unk7878 = self->time;
            }
            if (D_00535248 == 0) {
                if (self->time - self->unk6C < 0.5f) {
                    D_0046D900[1].unk77E0 = 1;
                    func_0022F530(&D_0046D900[1], self->unk26EC[0], self->unk26EC[1]);
                }
            } else {
                if (self->time - self->unk6C < 0.5f) {
                    D_0046D900[1].unk77E0 = 1;
                    func_0022F530(&D_0046D900[1], self->unk26EC[0], self->unk26EC[1]);
                }
            }
            if (D_00535248 == 0 && self->time - D_0046D900[1].unk7878 > 0.7f) {
                D_0046D900[1].unk77E0 = 1;
                func_0022F530(&D_0046D900[1], 0, 0);
                self->unk3C[0] = now[0];
                self->unk3C[1] = now[1];
                D_0046D900[1].unk7878 = self->time;
            }
            if (D_00535244 == 1) {
                wait = low_float(dvt_send_read_value(D_00518BF0[0], D_00518C00[0], unit_w()));
            } else {
                wait = low_float(prot3w(dvt_send_read_value(D_00518C10[0], D_00518C20[0], unit_w())));
            }
            if (self->unk40 == wait) {
                f32 gain = self->unk26AC;
                s32 i;

                gain = 130.0f / (gain * 2.0f);

                for (i = 0; i < 3; i++) {
                    Player *player = &D_0046D900[i];
                    s32 any = 0;
                    s32 hits = 0;
                    s32 late;
                    f32 limit;

                    if (i == 2 && D_0046AF00.players != 2) {
                        continue;
                    }
                    if (player->held.b[0] != 0) {
                        if (player->before.h != player->held.h) {
                            (&self->marks)->v[i] += 1.0f;
                            player->before.b[0] = player->held.b[0];
                            player->before.b[1] = player->held.b[1];
                        }
                    } else {
                        (&self->marks)->v[i] -= 3.0f;
                    }
                    limit_to(&self->marks, i, -30.0f, 120.0f);
                    player->unk7868++;
                    if (D_00535244 == 1) {
                        limit = 0.5f;
                    } else {
                        limit = 0.8f;
                    }
                    player->unk7864 = D_003B20A0.frame;
                    late = 0;
                    if (self->time - player->unk40[0] < limit) {
                        late = 1;
                    } else if (self->time - player->unk40[1] < limit) {
                        late = 1;
                    }
                    if (late) {
                        s32 j;

                        for (j = 0; j < 2; j++) {
                            u8 *held = player->held.b;

                            if (held[j] == self->unk26EC[j]) {
                                any = 1;
                                hits++;
                                (&self->levels)->v[i] += gain;
                                func_002332C0(self, j);
                            }
                        }
                    }
                    if (D_00535248 == 0 && i != 1 && player->unk18 != 0) {
                        func_00222A18(player->unk18, hits == 0 ? 4 : hits == 1 ? 3 : hits == 2 ? 2 : 0);
                    }
                    if (any == 0) {
                        (&self->levels)->v[i] -= gain * 3.0f;
                    }
                    if (player->unk7860 != 0x9823 && D_00535248 == 0 && player->unk18 != 0) {
                        Handle handle = window_none();
                        s128 at;
                        s128 way;

                        handle = sprite_window_make_picture(func_00224510(hits == 0 ? BY_VERSION(0x7A, 0x79) : hits == 1 ? BY_VERSION(0x79, 0x78) : hits == 2 ? BY_VERSION(0x78, 0x77) : BY_VERSION(0x7A, 0x79)));
                        func_0026B978(handle, 0x3C);
                        if (i == 0) {
                            at = vec_set(0.25f, 0.75f, 0.0f, 0.0f);
                        } else if (i == 2) {
                            at = vec_set(0.75f, 0.75f, 0.0f, 0.0f);
                        } else {
                            at = 0;
                        }
                        sprite_window_set_place(handle, at);
                        func_0026B578(handle, vec_set(0.6f, 0.6f, 0.0f, 0.0f));
#ifdef VERSION_SCPS_15025
                        sprite_window_set_color(handle, color_set(255.0f, 255.0f, 255.0f, 255.0f));
#else
                        sprite_window_set_color(handle, color_set(128.0f, 128.0f, 128.0f, 128.0f));
#endif
                        func_0026AA20(handle, color_set(128.0f, 128.0f, 128.0f, 0.0f));
                        func_0026A688(handle, vec_set(BY_VERSION(0.4f, 0.07f), BY_VERSION(0.4f, 0.07f), BY_VERSION(0.4f, 0.07f), BY_VERSION(0.4f, 0.07f)));
#ifndef VERSION_SCPS_15025
                        func_0026A6D0(handle, 0x23);
#endif
                        if (hits == 0) {
                            way = vec_set(0.0f, 0.02f, 0.0f, 0.0f);
                        } else if (hits == 1) {
                            way = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
                        } else if (hits == 2) {
                            way = vec_set(0.0f, -0.02f, 0.0f, 0.0f);
                        } else {
                            way = BY_VERSION(0x7A, 0x79);
                        }
                        func_0026A478(handle, way);
                        if (hits == player->last) {
                            switch (hits) {
                            case 0:
                                player->unk7870 = 0;
                                player->unk7874++;
                                break;
                            case 1:
                                player->unk7874 = 0;
                                player->unk7870 = 0;
                                break;
                            case 2:
                                player->unk7874 = 0;
                                player->unk7870++;
                                break;
                            }
                        } else {
                            player->unk7874 = 0;
                            player->unk7870 = 0;
                        }
                        if (player->unk7874 > 0) {
                            sound_play(0x31E7);
                        }
                        if (player->unk7874 >= 3) {
                            sprite_window_set_color(handle, color_set(255.0f, 60.0f, 60.0f, 155.0f));
                            BY_VERSION(func_0026A3F8, func_0026A390)(handle, 1);
                        }
                        if (player->unk7870 >= 3) {
                            sprite_window_set_color(handle, color_set(255.0f, 255.0f, 255.0f, 155.0f));
                            BY_VERSION(func_0026A3F8, func_0026A390)(handle, 1);
                        }
                        player->last = hits;
                    }
                }
            }
        }
    }
    vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    if (self->color > 0x80303030) {
        self->color -= 0x101010;
    }
}
