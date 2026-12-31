#include "packed_interleave.h"
#include "packed_halves.h"
#include "m2c_macros.h"
#include "boss/bs_goriarm.h"

s128 name_table_value(s32, s128);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s128 func_0013E6B0(s32);
s128 func_0017CCA8(s128, s128, f32);
void func_0013E848(s32, s128);
s32 func_0013EBB8(s32);
void func_0013EF50(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
s128 sound_play(s32);
void func_0017CA68(s32, s32);

extern s128 D_004F5B70[];

void bs_goriarm_return(s32 arg0, BsGoriarm *actor) {
    switch (actor->unk734) {
    case 0: {
        s128 pos;
        actor->unkA60 = 0;
        pos = name_table_value(actor->unk404, actor->unkA30.v);
        func_0013EB08((s32) actor, pos, 1.0f, 0.2f, 0.0f, 0, 0, 0);
        actor->unk734++;
        break;
    }
    case 1: {
        s128 zero = 0;
        s128 high;
        s128 axis;
        s32 one;
        s128 dir = func_0013E6B0((s32) actor);
        packed_upper_to(axis, zero);
        high = axis;
        one = 0x3F800000;
        packed_interleave_into(axis, one);
        packed_join_to(axis, prot3w(axis), zero);
        func_0013E848((s32) actor, func_0017CCA8(dir, axis, 0.1f));
        if (!func_0013EBB8((s32) actor)) {
            packed_join_to(axis, prot3w(pextlw(one, high)), zero);
            func_0013E848((s32) actor, axis);
            func_0013EF50((s32) actor, D_004F5B70[0]);
            func_0013E9D8((s32) actor, actor->unk7D0, 1, 0);
            sound_play(actor->unk9BC);
            actor->unk734++;
        }
        break;
    }
    case 2:
        func_0017CA68((s32) actor + 0x730, 0);
        break;
    }
}
