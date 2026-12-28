#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
s128 func_001383B8(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B030(s32, s128);
s32 func_0013E1A0(s32);
s32 func_0014DE58(s128);
void func_0014E538(s32);
void func_0014E708(s32);
void func_0014F430(s32);
void func_0014F7C0(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_00281290(s128, s128);
s128 func_0028A338(void);
f32 func_0028A348(void);

extern u32 D_003B20E4[];
extern M2C_UNK D_004EF400[];

void func_0014AAE8(s32 arg0, s32 arg1) {
    s32 actor;
    s32 state;

    state = M2C_FIELD(arg1, s32 *, 4);
    actor = M2C_FIELD(arg1, s32 *, 0);
    if (((state == 2) || (state == 0xB) || (state == 0xC) || (state == 0xD)) && (M2C_FIELD(arg1, s32 *, 0x620) == 0)) {
        s32 inRange;
        inRange = vec_x(vec_distance(func_001383B8(actor), func_0028A338())) < func_0028A348();
        if (inRange != 0) {
            M2C_FIELD(arg1, s32 *, 0x620) = 1;
            if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
                func_0017CA68(arg1 + 4, 9);
                return;
            }
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x404));
        }

    }

    if ((func_0013E1A0(arg1 + 0x47C) != 0) && (((u32) D_003B20E4[0] % 5U) == 0)) {
        func_00281290(M2C_FIELD((void *)D_004EF400, s128 *, 0), vec_add(func_0017C778(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
    }
    if (M2C_FIELD(arg1, s32 *, 0x4C4) != 0) {
        func_0013A7F0(actor, func_001383B8(actor), M2C_FIELD(arg1, f32 *, 0x80));
        if (func_0014DE58(func_0017C778()) != 0) {
            func_0013B030(actor, (s128) 0);
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
        func_0014E708(arg1);
        func_0014E538(arg1);
    }
    M2C_FIELD(arg1, s32 *, 0x468) = (s32) (M2C_FIELD(arg1, s32 *, 0x468) + 1);
    func_0014F430(arg1);
    func_0014F7C0(arg1);
}
