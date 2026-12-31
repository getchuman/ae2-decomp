#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "boss/boss_goriack.h"
#include "version.h"
void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00138F90(s32);
void func_0013B418(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 func_0017E9F8(s128);
s32 func_0017F590(s128, s32);
void func_0017FE78(s128);
void cinema_bars_show(void);
void cinema_bars_hide(void);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
void player_freeze(s32);

extern ScriptValue D_004F4890;
extern ScriptValue D_004F48A0;
extern ScriptValue D_004F48B0;

static inline void send(s32 object, s32 message, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(object)(object, message, value);
    script_end();
}

void boss_goriack_intro(s32 arg0, BossGoriack *self) {
    s32 actor;
    s32 object;
    s32 delay;
    s32 timeout;
    s32 work;
    s32 timer;
    u32 state;

    work = 0;
    actor = self->unk0;
    object = func_0017E9F8(D_004F4890.q);
    if (object != 0) {
        work = object_work(object, 0);
    }
    state = self->unk8;
    switch (state) {
    case 0:
        if (func_001BCD90() != 0) {
            self->unk8 = 3U;
        } else {
            if (func_0017F590(player_place(), 0xB) != 0) {
                self->unk8 = 2U;
            }
            if ((work != 0) && (M2C_MEMBER(work, s32 *, 0x2B4) & 2)) {
                cinema_bars_show();
                player_freeze(1);
                self->unk8++;
            }
        }
        break;
    case 1:
        if (M2C_MEMBER(work, s32 *, 0x2C4) & 0x80) {
            self->unk8 = (u32) (state + 1);
        }
        break;
    case 2:
        if (func_0019D840(D_004F48A0.q) == 0) {
            cinema_bars_hide();
        }
        self->unk8++;
        break;
    case 3:
        if (func_001BCD90() == 0) {
            player_freeze(0);
        }
        func_00138F90(actor);
        func_0017FE78(D_004F48B0.q);
        send(func_001DA978(object), 0x36, vec_with_word_x(0, 1));
        func_00137CF8(actor, self->unk90, -1, 0xA);
        self->unk14B0 = 1;
        timer = FRAMES(0x3C);
        self->unkC = timer;
        self->unk8++;
        break;
    case 4:
        func_0013B418(actor);
        self->unk5E8 = 1;
        self->unk8++;
        break;
    case 5:
        delay = self->unkC - 1;
        self->unkC = delay;
        if (delay <= 0) {
            boss_sound_play(actor, self->unk4B4);
            timer = FRAMES(0x78);
            self->unkC = timer;
            self->unk8++;
        }
        break;
    case 6:
        timeout = self->unkC - 1;
        self->unkC = timeout;
        if (timeout <= 0) {
            if ((func_001BCD90() == 0) || (func_001BCD90() == 3)) {
                func_0013B418(actor);
                M2C_MEMBER((s32) self, s32 *, 0x5E8) = 1;
                func_0017CA68((s32) self + 4, 1);
            }
        }
        break;
    }
}
