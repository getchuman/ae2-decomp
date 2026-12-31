#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "futsaru_records.h"

/* The names are guesses. */
typedef struct {
    f32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C;
    u8 pad20[0x20];
    s32 unk40, unk44;
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58;
    u8 pad5C[0xC];
    s32 unk68;
    f32 unk6C, unk70, unk74, unk78;
    s32 unk7C[7];
    f32 unk98, unk9C;
} Stats;
typedef struct {
    u8 pad0[0x50];
    f32 unk50;
    s32 unk54;
    f32 unk58;
    f32 unk5C, unk60;
    u8 pad64[0x10];
    s32 unk74, unk78, unk7C, unk80, unk84, unk88;
    s32 unk8C[9];
    VecUnion unkB0, unkC0;
    s32 unkD0[4], unkE0, unkE4, unkE8;
    f32 unkEC;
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
    s32 unk0, kind, unk8, unkC;
} Use;
typedef struct {
    s32 unk0[4];
    Use use;
    s32 unk20[4];
    VecUnion unk30[0x27];
} Rule;
typedef struct {
    f32 score;
    Rule *rule;
    s32 unk8[2];
} Entry;
typedef struct {
    Rule rules[300];
    Entry list[11][300];
    s32 count, only, number;
    s32 unk3E1CC[0xB9];
    Rule *chosen[11];
} Rules;
typedef struct {
    s32 unk0[0x38];
    s32 slot;
    s32 unkE4[0x13];
} Kind;
typedef struct {
    u8 pads[AFTER_RECORD(0x15180)];
    s32 at;
    s32 unk15184[7];
    Kind kinds[5];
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
    s32 unk0[2];
    s32 unk8;
    s32 unkC[13];
} Side;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C, unk30, unk34, unk38;
    u8 pad3C[0x36D8];
    Side sides[2];
} Game;
typedef s32 Step(Player *, Body *, Runner *, Action *);

s32 func_002E16D8(Entry *, Entry *);
void func_002E6638(Player *, Body *, Runner *, Action *);
void func_002E9158(void);
void func_002EA1F8(s32, Player *, Body *, Runner *, Action *);
s32 func_00317D80(Runner *);
s32 func_00329E98(s32, Player *, s32, s32);
s32 func_0032C1A0(Player *, Body *, Action *);
void func_003366C0(Entry *, u32, s32, s32 (*)(Entry *, Entry *));

extern Step *D_004D6320[];
extern s32 (*D_004DD7A0[])(s32, Player *, Body *, Action *);
extern Rules *D_00535A28;
extern Match *D_00535A80;
extern Game *D_00535C38;

static inline void set_action(s32 number, Runner *runner) {
    func_002EA1F8(number, &runner->player, &runner->body, runner, &runner->action);
}

static inline s32 slot_of(s32 side, s32 kind) {
    s32 slot = D_00535A80->history[side].kinds[kind - 1].slot;

    return slot != 999 ? slot : 0;
}

void func_002E0EE0(Runner *runner) {
    s32 tried, count, side, slot, i, j, ok, wait;

    tried = 0;
    count = 0;
    runner->action.unk48++;
    runner->body.move.v = vec_unit_w();
    runner->body.unkC0 = 0.0f;
    switch (D_00535A80->unkC0) {
    case 11:
        if (D_00535C38->unk2C != 0) {
            if (func_00317D80(runner) != 0) {
                set_action(24, runner);
                runner->action.step = D_004D6320[runner->action.number];
                ((Step *) runner->action.step)(&runner->player, &runner->body, runner, &runner->action);
            }
            wait = 1;
            break;
        }
        wait = 0;
        break;
    case 0:
    case 12:
        wait = 0;
        break;
    case 13: /* matching device: the case only gives the order of the comparisons; the number itself is a guess */
    default:
        wait = 0;
        break;
    }
    if (func_00317D80(runner) == 0) {
        func_002E9158();
    }
    if (wait) {
        if (func_00317D80(runner) == 0) {
            set_action(0, runner);
            runner->action.step = D_004D6320[runner->action.number];
            ((Step *) runner->action.step)(&runner->player, &runner->body, runner, &runner->action);
        }
        return;
    }
    if (runner->player.kind == 5) {
        func_002E6638(&runner->player, &runner->body, runner, &runner->action);
    }
    if (runner->player.flags & 0x2000000) {
        set_action(3, runner);
    } else if (runner->player.flags & 0x4000000) {
        set_action(4, runner);
    } else if (runner->player.flags & 0x10000000) {
        set_action(6, runner);
    } else if (runner->player.flags & 0x20000000) {
        set_action(8, runner);
    } else if (runner->player.flags & 0x20000) {
        set_action(9, runner);
    } else if (runner->player.flags & 0x40000) {
        set_action(10, runner);
    } else if (runner->player.flags & 0x8000) {
        set_action(5, runner);
    } else if (runner->player.flags & 0x40000000) {
        set_action(7, runner);
    } else if (runner->player.flags & 0x80000) {
        set_action(11, runner);
    } else if (runner->player.flags & 0x10) {
        set_action(16, runner);
    } else if (runner->player.flags & 0x200) {
        set_action(18, runner);
    } else if (runner->player.flags & 0x400) {
        set_action(19, runner);
    } else if (runner->player.flags & 0x800) {
        set_action(20, runner);
    } else if (runner->player.flags & 0x1000) {
        set_action(21, runner);
    } else if (runner->player.flags & 0x20) {
        set_action(17, runner);
    } else if (func_00317D80(runner) == 0) {
        set_action(0, runner);
    } else if (D_00535C38->sides[0].unk8 == runner->player.number && (D_00535A80->unkA0 == 0 || D_00535A80->unkA0 == 1)) {
        set_action(1, runner);
    } else if (D_00535C38->sides[1].unk8 == runner->player.number && (D_00535A80->unkA0 == 0 || D_00535A80->unkA0 == 2)) {
        set_action(2, runner);
    } else {
        side = runner->player.side;
        tried = 1;
        slot = slot_of(side, runner->player.kind);
        for (i = 0; i < D_00535A28->count; i++) {
            if (D_00535A28->only < 0) {
                if (D_00535A28->rules[i].unk20[0] != 0) {
                    continue;
                }
            } else if (D_00535A28->only != i) {
                continue;
            }
            if (func_00329E98(i, &runner->player, side, slot) == 0) {
                continue;
            }
            if (runner->player.number != D_00535C38->sides[runner->player.side].unk8 && runner->player.kind != 5
                    && runner->action.unk48 % FRAMES(60) < runner->player.stats->unk40) {
                continue;
            }
            if (D_00535A28->rules[i].use.unkC == 0) {
                if (runner->action.unk44 != 0 && D_00535A28->chosen[runner->player.number] != 0
                        && D_00535A28->chosen[runner->player.number]->use.unk8 > D_00535A28->rules[i].use.unk8) {
                    continue;
                }
            } else if (runner->action.unk44 != 0) {
                continue;
            }
            ok = 1;
            for (j = 0; j < 7; j++) {
                ok &= D_004DD7A0[j](i, &runner->player, &runner->body, &runner->action);
                if (!ok) {
                    break;
                }
            }
            D_004DD7A0[7](i, &runner->player, &runner->body, &runner->action);
            if (ok) {
                D_00535A28->list[runner->player.number][count].score = D_00535A28->rules[i].use.unk8;
                D_00535A28->list[runner->player.number][count].rule = &D_00535A28->rules[i];
                count++;
            }
        }
        if (D_00535C38->unk38 != D_00535C38->unk34) {
            runner->action.unk44 = 0;
            if (runner->player.kind != 5) {
                set_action(31, runner);
            } else {
                set_action(15, runner);
            }
        }
        if (count != 0) {
            D_00535A28->number = runner->player.number;
            func_003366C0(D_00535A28->list[runner->player.number], count, 0x10, func_002E16D8);
            if (D_00535A28->chosen[runner->player.number] != D_00535A28->list[runner->player.number][0].rule) {
                D_00535A28->chosen[runner->player.number] = D_00535A28->list[runner->player.number][0].rule;
            }
            set_action(func_0032C1A0(&runner->player, &runner->body, &runner->action), runner);
        } else if (runner->player.number == D_00535C38->sides[runner->player.side].unk8 || runner->player.kind == 5
                || runner->action.unk48 % FRAMES(60) >= runner->player.stats->unk40) {
            runner->action.unk44 = 0;
        }
    }
    runner->action.step = D_004D6320[runner->action.number];
    if (runner->action.step != 0) {
        ((Step *) runner->action.step)(&runner->player, &runner->body, runner, &runner->action);
    }
    if (tried && runner->action.unk44 == 0) {
        if (runner->player.kind != 5) {
            set_action(31, runner);
        } else {
            set_action(15, runner);
        }
    }
}
