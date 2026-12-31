#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void boss_sound_play(s32, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s128 name_table_value(s32, s128);
void func_0013C380(s32, s128);
void func_0013C630(s32, s128, s32);
void func_00156708(s32, s32, s32, s32);
void func_00156A48(s32);
void func_00156D88(s32, s128);
s128 direction_between(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_004F06E0[];
extern s128 D_004F06F0[];
extern s128 D_004F0700[];
extern s128 D_004F0710[];
extern s128 D_004F0720[];
extern s128 D_004F0730[];
extern s128 D_004F0740[];
extern s128 D_004F0750[];
extern s128 D_004F0760[];
extern s128 D_004F0770[];
extern s128 D_004F0780[];
extern s128 D_004F0790[];
extern s128 D_004F07A0[];
extern s128 D_004F07B0[];
extern s128 D_004F07C0[];
extern s128 D_004F07D0[];

void bossrobo_take_weapon(s32 arg0, s32 arg1) {
    s32 offset;
    s128 origin;
    s128 delta;
    s32 state;
    s32 actor;
    s32 partner;
    s32 mode;
    s32 variant;

    actor = M2C_FIELD(arg1, s32 *, 0);
    partner = object_work(M2C_FIELD(arg1, s32 *, 0x438), 0);
    func_00156D88(arg1, player_place());
    state = M2C_FIELD(arg1, s32 *, 8);
    switch (state) {
    case 0:
        func_00156A48(arg1);
        mode = M2C_FIELD(arg1, s32 *, 0x450);
        switch (mode) {
        case 0:
            func_00156708(arg1, 0x12, 1, 0xA);
            func_00137DC8(actor, 0x19);
            break;
        case 1:
            func_00156708(arg1, 0x13, 1, 0xA);
            func_00137DC8(actor, 0x28);
            break;
        case 3:
            func_00156708(arg1, 0x14, 1, 0xA);
            func_00137DC8(actor, 0x14);
            break;
        default:
            func_00156708(arg1, 1, 1, 0xA);
            func_00137DC8(actor, 1);
            break;
        }
        M2C_FIELD(arg1, s32 *, 8)++;
        return;
    case 1:
        if (func_00137DF0(actor) != 0) {
            sound_play(M2C_FIELD(arg1, s32 *, 0x3E8));
            variant = M2C_FIELD(arg1, s32 *, 0x450);
            switch (variant) {
            case 0:
                func_0013C380(actor, D_004F06E0[0]);
                func_0013C380(M2C_FIELD(partner, s32 *, 0), D_004F06F0[0]);
                func_0013C630(actor, D_004F0700[0], 0xA);
                func_0013C630(M2C_FIELD(partner, s32 *, 0), D_004F0710[0], 0xA);
                break;
            case 1:
                func_0013C380(actor, D_004F0720[0]);
                func_0013C380(M2C_FIELD(partner, s32 *, 0), D_004F0730[0]);
                func_0013C630(actor, D_004F0740[0], 0xA);
                func_0013C630(M2C_FIELD(partner, s32 *, 0), D_004F0750[0], 0xA);
                break;
            case 3:
                func_0013C380(actor, D_004F0760[0]);
                func_0013C380(M2C_FIELD(partner, s32 *, 0), D_004F0770[0]);
                func_0013C630(actor, D_004F0780[0], 0xA);
                func_0013C630(M2C_FIELD(partner, s32 *, 0), D_004F0790[0], 0xA);
                break;
            default:
                func_00137D80(actor);
                break;
            }
            M2C_FIELD(arg1, s32 *, 0x454) = (s32) M2C_FIELD(arg1, s32 *, 0x450);
            M2C_FIELD(arg1, s32 *, 8)++;
            if (random_below(2) != 0) {
                offset = 0x38C;
            } else {
                offset = 0x390;
            }
            boss_sound_play(actor, M2C_FIELD((arg1 + offset), s32 *, 0));
            return;
        }
        break;
    case 2:
        if (M2C_FIELD(arg1, s32 *, 0x450) == 0) {
            origin = name_table_value(actor, D_004F07A0[0]);
            delta = direction_between(origin, name_table_value(actor, D_004F07B0[0]));
            effect_make_turned(D_004F07C0[0], name_table_value(actor, D_004F07D0[0]), delta, 1.0f);
            state = M2C_FIELD(arg1, s32 *, 8);
        }
        M2C_FIELD(arg1, s32 *, 8) = state + 1;
        break;
    case 3:
        if (boss_motion(actor) == 0) {
            func_0017CA68(arg1 + 4, 4);
            return;
        }
        break;
    }
}
