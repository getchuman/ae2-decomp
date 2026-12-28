#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001383B8(s32);
void func_0013B5E8(s32, f32);
s32 func_0013E1A0(s32);
s32 func_00160A80(void);
s32 func_00160AA0(s128);
void func_00161348(s32);
void func_00161D68(s32);
void func_00161E28(s32);
void func_00161F00(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_001DA978(s32);
s32 func_00281290(s128, s128);
s128 func_0028A338(void);
f32 func_0028A348(void);

extern u32 D_003B20E4[];
extern M2C_UNK D_004F2300[];

void func_0015AC90(s32 arg0, s32 arg1) {
    f32 distance;
    s128 temp_v0;
    s32 actor;
    s32 state;
    s32 current;
    s32 inRange;

    actor = M2C_FIELD(arg1, s32 *, 0);
    func_00161F00(arg1);
    func_00161D68(arg1);
    func_00161E28(arg1);
    if (func_00160A80() < 2) {
        func_0013B5E8(actor, 10.0f);
    }
    state = M2C_FIELD(arg1, s32 *, 4);
    if ((state != 0x10) && (state != 0xA) && (state != 0xB) && (state != 0)) {
        s32 count = func_00160AA0(M2C_FIELD(arg1, s128 *, 0x770));
        current = M2C_FIELD(arg1, s32 *, 4);
        if (count < 2) {
            temp_v0 = (s128) 0;
            if (current != 8) {
                M2C_FIELD(arg1, s128 *, 0x770) = temp_v0;
            }
        }
        if (((u32) (current - 1) < 5U) && (M2C_FIELD(arg1, s32 *, 0x824) == 0)) {
            distance = vec_x(vec_distance(func_001383B8(actor), func_0028A338()));
            inRange = distance < func_0028A348();
            if (inRange != 0) {
                M2C_FIELD(arg1, s32 *, 0x824) = 1;
                func_0017CA68(arg1 + 4, 0xD);
                return;
            }
        }
        if ((func_0013E1A0(arg1 + 0x780) != 0) && (((u32) D_003B20E4[0] % 30U) != 0)) {
            func_00281290(M2C_FIELD((void *)D_004F2300, s128 *, 0), vec_add(func_0017C778(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (M2C_FIELD(arg1, s32 *, 0x790) != 0) {
            M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = 0xC;
        } else {
            M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = 0;
        }
        func_00161348(arg1);
    }
}
