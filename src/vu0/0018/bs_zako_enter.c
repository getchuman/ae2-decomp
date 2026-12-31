#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/bs_zako.h"

f32 func_0013A620(s32);
s128 bs_place(s32);
s32 func_0013E918(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s32 func_0013ED70(s32);
void func_0017CA68(s32, s32);
s32 effect_make(s128, s128);
extern f32 D_00534410[];

void bs_zako_enter(s32 arg0, BsZako *self) {
    s128 temp_a1;
    s32 temp_v1;

    if (func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    } else {
        temp_v1 = self->unk734;
        switch (temp_v1) {
        case 0:
            func_0013ECF8((s32) self, 2.0f, 0.0f, 40.0f, 0.0f);
            func_0013ED10((s32) self, D_00534410[0]);
            func_0013EB08((s32) self, self->unk8A0, 0.0f, 0.0f, func_0013A620((s32) self + 0x3B0) * 1.2f, 1, 1, 0);
            self->unk734 = (s32) (self->unk734 + 1);
            return;
        case 1:
            if ((func_0013ED70((s32) self) == 0) && (func_0013EBB8((s32) self) == 0)) {
                func_0013E9D8((s32) self, self->animLanding, 1, 0);
                if (vec_is_nonzero(self->effLanding) != 0) {
                    effect_make(self->effLanding, bs_place((s32) self));
                }
                self->unk734 = (s32) (self->unk734 + 1);
                return;
            }
            return;
        case 2:
            if (func_0013EA48((s32) self) == 0) {
                temp_a1 = self->animAction;
                if (vec_is_nonzero(temp_a1) != 0) {
                    func_0013E9D8((s32) self, temp_a1, 1, 0);
                }
                self->unk734 = (s32) (self->unk734 + 1);
                return;
            }
            break;
        case 3:
            if (func_0013EA48((s32) self) == 0) {
                func_0017CA68((s32) self + 0x730, 1);
            }
            break;
        }
    }
}
