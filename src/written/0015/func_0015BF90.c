#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137CD0(s32, s128, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
s32 func_0013A8C0(s32, s128, f32);
void func_0013B070(s32, s128);
s128 func_0017C378(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001D2D68(s128, s128, s32, s32);
s32 func_002C3218(void);

void func_0015BF90(s32 arg0, s32 arg1) {
    s128 hit[2];
    s128 offset;
    s128 end;
    s128 position;
    s32 actor;
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        offset = vec_scale(func_00138468(actor), M2C_FIELD(arg1, f32 *, 0x24));
        end = vec_add(func_001383B8(actor), offset);
        if (func_001D2D68(func_001383B8(actor), end, (s32) hit, (s32) (hit + 1)) == 2) {
            goto triggered;
        }
        if (func_002C3218() == 0x28) {
        triggered:
            func_0017CA68(arg1 + 4, 1);
            break;
        }
        func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x1F0), 1);
        func_00137DC8(actor, 0xA);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137DF0(actor)) {
            func_001398A8(actor, func_0017C778(), M2C_FIELD(arg1, f32 *, 0x28), 1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x674));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (!func_00137DE8(actor)) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x200), -1);
        }
        if (func_0013A8C0(actor, func_001383B8(actor), M2C_FIELD(arg1, f32 *, 0x2C))) {
            position = func_001383B8(actor);
            func_0013B070(actor, func_0017C378(position, func_0017C778()));
        }
        if (!func_00139998(actor)) {
            func_00137D80(actor);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        func_0017CA68(arg1 + 4, 1);
        break;
    }
}
