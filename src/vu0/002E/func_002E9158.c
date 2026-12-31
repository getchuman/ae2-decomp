#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    f32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C;
    u8 pad20[0x28];
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58;
    u8 pad5C[0xC];
    s32 unk68;
    f32 unk6C, unk70, unk74, unk78;
} Stats;
typedef struct {
    u8 pad0[0x50];
    f32 unk50;
    s32 unk54;
    f32 unk58;
    s32 unk5C, unk60;
    u8 pad64[0x10];
    s32 unk74, unk78, unk7C, unk80, unk84, unk88;
} Ball;
typedef struct {
    Stats *stats;
    Ball *ball;
    s32 side;
    s32 unkC, unk10;
    f32 angle;
    f32 unk18, unk1C, unk20, unk24, unk28, unk2C;
    s32 unk30;
    s32 flags, unk38, unk3C;
    s32 kind, number;
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58[17];
} Player;
typedef struct {
    VecUnion unk0[6];
    VecUnion way, move, pos, unk90, unkA0, unkB0;
    f32 unkC0, unkC4, unkC8, unkCC, unkD0, unkD4;
    s32 flags;
    f32 unkDC;
    VecUnion unkE0[3];
    f32 unk110, unk114, unk118, unk11C;
    VecUnion unk120;
    f32 unk130, unk134, unk138;
    s32 unk13C;
    f32 unk140;
    s32 unk144[3];
    s32 unk150[4];
    VecUnion unk160[4];
    VecUnion unk1A0;
    f32 unk1B0[2], unk1B8, unk1BC;
    VecUnion unk1C0[24];
} Body;
typedef struct {
    s32 unk0[2];
    s32 unk8, unkC, unk10, unk14;
    s32 unk18, unk1C;
    f32 unk20, frame, unk28, last;
    s32 unk30[20];
} Motion;
typedef struct {
    f32 unk0[8];
    void *step;
    s32 number;
    s32 unk28, unk2C, unk30, state;
    s32 unk38[3];
    s32 unk44, unk48;
    u32 pad;
} Action;
typedef struct {
    Motion motion;
    Player player;
    s32 unk11C;
    Body body;
    Action action;
} Runner;
typedef struct {
    s32 now;
    s32 unk4[27];
    f32 push;
    s32 unk74[7];
} Pad;
typedef struct {
    Pad pads[FRAMES(600)];
    s32 at;
    s32 unk15184[387];
} History;
typedef struct {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x1C];
    s32 unkC0;
    u8 padC4[0x2C];
    History history[2];
} Match;
typedef struct {
    s32 unk0[6];
    s32 choice;
    f32 push;
    s32 unk20[8];
} Side;
typedef struct {
    u8 pad0[0x40];
    s32 unk40, unk44, unk48, unk4C, unk50, state, unk58;
    u8 pad5C[0x36B8];
    Side sides[2];
} Game;

typedef struct {
    s32 unk0[2];
    s32 unk8, unkC, unk10;
    s32 unk14, unk18;
    u8 pad1C[0xB8];
    f32 unkD4;
    s32 unkD8;
    Runner *target;
    u8 padE0[0x10];
    f32 power, angle, unkF8;
    s32 unkFC;
    f32 unk100;
    s32 unk104, unk108, unk10C;
} Thrower;

f32 func_002D88B0(void);
s32 func_002E8FB8(Thrower *, f32);
f32 func_002E9B00(Runner *, s32);
void func_002F9548(void);
s32 func_002F9B38(s32);
Runner *func_003181C0(s32, s32);
void func_00318250(s32);
void func_00318388(s32);
void func_003183D0(Runner *, s32, s32);
f32 func_0031B9D8(s32, s32);
f32 angle_wrap_turn(f32);
f32 func_00336338(s32);

extern Pad D_003E01C0[];
extern Runner *D_004D9EC8[];
extern s32 D_00535A48;
extern s32 D_00535A4C;
extern Match *D_00535A80;
extern Thrower *D_00535BFC;
extern Game *D_00535C38;

/* The throw of the one who starts the play: waits, picks a direction and one of four others, and throws. */
void func_002E9158(void) {
    f32 total, push, held;
    s32 side, hit, who, choice, i, at;
    Thrower *thrower;
    Runner *target;

    choice = 0;
    hit = 0;
    side = D_00535C38->unk48 ^ 1;
    total = 0.0f;
    thrower = &D_00535BFC[side];
    switch (D_00535C38->state) {
    case 7:
        D_00535C38->unk58 = 0;
        D_00535A4C = FRAMES(180);
        if (D_00535A80->unkC0 == 0) {
            func_002F9548();
        }
        return;
    case 2:
        if (D_00535A48-- < 0) {
            D_00535C38->state = 3;
        }
        return;
    case 4:
        thrower->unk8 &= ~2;
        D_00535C38->state = 5;
    case 5:
        if (D_00535C38->unk58 == 0) {
            thrower->angle = angle_wrap_turn(func_0031B9D8(0, thrower->target->player.number) + 3.1415926f);
        }
        thrower->unkD4 = angle_wrap_turn(-thrower->angle);
        thrower->unk14++;
        D_004D9EC8[0]->player.ball->unk54 = -1;
        if (thrower->unk14 >= 29) {
            func_00318388(30);
            for (i = 1; i < 11; i++) {
                func_003183D0(D_004D9EC8[i], 2, 30);
            }
            D_00535C38->state = 6;
        }
        break;
    }
    if (D_00535C38->state == 1 && thrower->unk18 == 2) {
        func_00318250(10000);
        thrower->unk8 |= 2;
        who = func_002F9B38(side) != 0 ? -1 : 0;
        if (who == -1) {
            if (D_00535A80->unkA0 == 0) {
                return;
            }
            push = (s32) (random_unit() * 74.0f);
            if (push <= 70.0f) {
                choice = 0;
            } else if (70.0f < push && push <= 71.0f) {
                choice = 1;
            } else if (71.0f < push && push <= 72.0f) {
                choice = 2;
            } else if (72.0f < push && push <= 73.0f) {
                choice = 3;
            } else {
                choice = 4;
            }
        } else {
            if (D_00535C38->unk58 == 0) {
                if (D_003E01C0[side].now & 0x1000) {
                    choice = 1;
                } else if (D_003E01C0[side].now & 0x8000) {
                    choice = 2;
                } else if (D_003E01C0[side].now & 0x4000) {
                    choice = 3;
                } else if (D_003E01C0[side].now & 0x2000) {
                    choice = 4;
                } else {
                    choice = 0;
                }
            }
            push = D_003E01C0[side].push;
            if (push != 0.0f) {
                D_00535C38->unk58 = 1;
            }
            if (D_00535C38->unk58 != 0) {
                if (push != 0.0f) {
                    f32 turn = func_002D88B0();

                    thrower->angle = angle_wrap_turn(turn + func_00336338(side));
                    hit = func_002E8FB8(thrower, thrower->angle);
                } else {
                    hit = 1;
                    if (push < 0.0625f) {
                        hit = func_002E8FB8(thrower, thrower->angle);
                        thrower->unkFC = D_004D9EC8[0]->player.ball->unk50 + 1.0f;
                        if (hit) {
                            D_00535C38->unk58 = 0;
                        }
                    }
                }
                at = D_00535A80->history[side].at != 0 ? D_00535A80->history[side].at - 1 : FRAMES(599);
                for (i = 0; i < D_004D9EC8[0]->player.ball->unk50; i++) {
                    Pad *pad = &D_00535A80->history[side].pads[at];

                    total += pad->push;
                    at = at != 0 ? at - 1 : FRAMES(599);
                }
                held = thrower->unkFC;
                thrower->unk100 = total / D_004D9EC8[0]->player.ball->unk50;
                thrower->power = total / held * 2.0f * 2.0f;
                if (thrower->power < 1.0f) {
                    thrower->power = 1.0f;
                }
                if (!hit) {
                    if (held > D_004D9EC8[0]->player.ball->unk50) {
                        choice = 5;
                    } else {
                        thrower->unkFC++;
                    }
                }
            }
        }
        D_004D9EC8[0]->player.ball->unk7C = 0;
        D_004D9EC8[0]->player.ball->unk80 = 0;
        if (D_00535A4C-- < 0) {
            choice = random_below(4) + 1;
            hit = 0;
        }
        if (choice == 0 && hit == 0) {
            return;
        }
        if (hit != 0) {
            return;
        }
        if (choice != 5) {
            target = func_003181C0(side, choice);
            thrower->target = target;
            D_004D9EC8[0]->player.ball->unk54 = -1;
            thrower->angle = angle_wrap_turn(func_0031B9D8(0, target->player.number) + 3.1415926f);
            thrower->unkD4 = angle_wrap_turn(-thrower->angle);
            thrower->power = func_002E9B00(target, 0);
        }
        if (who >= 0) {
            thrower->unkF8 = 0.1f;
            if (D_003E01C0[side].now & 0x400) {
                thrower->unkF8 = 1.0f;
                D_004D9EC8[0]->player.ball->unk88 |= 0x40;
            }
        } else {
            thrower->unkF8 = 0.0f;
        }
        if (side == 0) {
            D_004D9EC8[0]->player.ball->unk74 = 4;
        } else {
            D_004D9EC8[0]->player.ball->unk74 = 8;
        }
        D_00535A48 = random_below(8);
        D_00535C38->state = 2;
    }
}
