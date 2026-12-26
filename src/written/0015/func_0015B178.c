#include "common.h"
#include "m2c_macros.h"

s128 func_001383B8(s32);
void func_0013B5E8(s32, f32);
s32 func_0013D1E0(s32);
s32 func_0013DB00(s32, s32);
void func_00160958(s32);
void func_00160A20(s32);
s32 func_00160A80(void);
s32 func_00160AA0(s128);
void func_0017CA68(s32, s32);
s32 func_00180058(void);
s32 func_002C3218(void);
s32 func_002C3C50(void);

void func_0015B178(s32 arg0, s32 arg1) {
    s32 actor;
    s32 action;

    actor = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(actor) != 0) {
        func_0017CA68(arg1 + 4, 0xF);
        goto out;
    }
    if (!(func_002C3C50() > 0 || func_00180058() != 0)) {
        func_0017CA68(arg1 + 4, 0xC);
        goto out;
    }
    if (func_00160AA0(func_001383B8(actor)) < 2) {
        func_0017CA68(arg1 + 4, 6);
        goto out;
    }
    if (!(func_00160A80() >= 2 || M2C_FIELD(arg1, s32 *, 4) == 2)) {
        func_0013B5E8(actor, 10.0f);
        func_0017CA68(arg1 + 4, 2);
        goto out;
    }
    if (func_002C3218() == 0x28) {
        func_00160958(arg1);
        goto out;
    }
    if (func_002C3C50() <= 0) {
        func_0017CA68(arg1 + 4, 2);
        goto out;
    }
    /* The single iteration keeps both switch calls in the shared epilogue. */
    do {
        action = func_0013DB00(actor, arg1 + (M2C_FIELD(arg1, s32 *, 0x6F0) << 5) + 0x870);
        switch (action) {
        case 0:
            func_00160A20(arg1);
            break;
        case 1:
            func_00160958(arg1);
            break;
        }
    } while (0);
out:
    return;
}
