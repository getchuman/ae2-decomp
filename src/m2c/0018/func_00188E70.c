#include "common.h"
#include "m2c_macros.h"

u16 func_00192708(void);
extern s32 D_005344DC;
extern s32 D_00536324;
extern s32 D_00536328;
extern s32 D_0053632C;
extern s32 D_00536330;
extern M2C_UNK D_00538158[];

void func_00188E70(void) {
    s32 temp_v0;
    void *base_D_00538158;

    temp_v0 = func_00192708();
    D_005344DC = temp_v0;
    D_00536324 = 0;
    D_00536328 = 1;
    D_0053632C = 0x300000;
    base_D_00538158 = D_00538158;
    D_00536330 = 0;
    M2C_FIELD(base_D_00538158, s32 *, 0) = 0;
    M2C_FIELD(base_D_00538158, s32 *, 4) = 0;
    M2C_FIELD(base_D_00538158, s32 *, 8) = 0;
    M2C_FIELD(base_D_00538158, u32 *, 0xC) = 0;
}
