#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "pair64.h"

s32 WinProcMcCommand(s32, s128, s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
void WinSetGroupName(s32, s128);
void WinSetRegularDrawKick(s32, s32, s128);
Pair64 WinCreate(s32, s128, s128);
extern M2C_UNK D_005149D0[];
extern M2C_UNK D_005149E0[];
extern M2C_UNK D_005149F0[];
extern M2C_UNK D_00514A00[];

static inline Pair64 new_node(s32 f, Pair64 x, Pair64 y) {
    return WinCreate(f, *(s128 *) &x, *(s128 *) &y);
}

typedef struct {
    s32 unk0, unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} Answer;

typedef struct {
    s32 unk0, unk4;
    s32 mode;
    s32 unkC[5];
    Pair64 window;
    s32 state;
    u8 pad34[0x4C4];
    s32 sound;
} Dialog;

Answer *func_00218E88(Pair64 *);
void func_00218ED0(Pair64 *);
s32 func_002195A0(Dialog *, s32 *, s128);
void func_002199C8(Dialog *, s32);
extern s32 D_00514290[], D_00514CF0[];
extern s128 D_00514CE0[], D_00514D20[];

Pair64 func_00218DB8(s128 arg1) {
    Pair64 c_0;
    VecUnion v_10;

    v_10.v = arg1;
    c_0 = new_node((s32) WinProcMcCommand, M2C_FIELD((void *)D_005149D0, Pair64 *, 0x0), M2C_FIELD((void *)D_005149E0, Pair64 *, 0x0));
    WinSetRegularDrawKick((s32) &c_0, 0, 0);
    WinSetGroupName((s32) &c_0, M2C_FIELD((void *)D_005149F0, s128 *, 0));
    WinPostMsg((s32) &c_0, M2C_FIELD((void *)D_00514A00, s128 *, 0), 6, arg1);
    return c_0;
}

void func_00219E10(Dialog *self) {
    Answer *answer;

    switch (self->state) {
    case 0x64:
        self->window = func_00218DB8(vec_words(0x1F4, 0, 0, 0x9B2));
        self->state = 0x67;
        break;
    case 0x67:
        answer = func_00218E88(&self->window);
        if (answer != 0) {
            if (answer->unk0 == 0) {
                self->state = 0x69;
            } else if (answer->unk10 == 1) {
                self->sound = 0x244C;
                self->state = 0xBF;
            } else if (answer->unk14 == 1) {
                self->state = 0xBF;
                self->sound = 0x244D;
            } else {
                switch (answer->unk8) {
                case -2:
                    self->state = 0xBF;
                    self->sound = 0x244D;
                    break;
                case -5:
                default:
                    self->state = 0xBF;
                    self->sound = 0x244C;
                    break;
                }
            }
            func_00218ED0(&self->window);
        } else {
            func_002195A0(self, D_00514290, D_00514CE0[0]);
        }
        break;
    case 0x69:
        self->window = func_00218DB8(vec_words(0x1F6, 0, 0, 0));
        self->state = 0x6B;
        break;
    case 0x6B:
        answer = func_00218E88(&self->window);
        if (answer != 0) {
            if (answer->unk0 != 0) {
                self->sound = 0x244E;
                self->state = 0xBF;
            } else if (answer->unk10 == 1) {
                self->sound = 0x244C;
                self->state = 0xBF;
            } else if (answer->unk12 == 1) {
                self->sound = 0x244F;
                self->state = 0xBF;
            } else {
                self->sound = 0x244E;
                self->state = 0xBF;
            }
            func_00218ED0(&self->window);
        }
        func_002195A0(self, D_00514CF0, D_00514D20[0]);
        break;
    case 0xBF:
        self->state = 0xCB;
        break;
    case 0xCB:
        if (self->mode == 0x19E) {
            func_002199C8(self, 0x195);
        } else {
            func_002199C8(self, self->mode);
        }
        break;
    }
}
