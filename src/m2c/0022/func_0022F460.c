#include "common.h"
#include "m2c_macros.h"

s32 clock_text(void);
s32 disc_path(s32);
s32 func_002219B0(s32, s32);
void func_00221A08(s32);
s32 sprintf(s32, s32, s32, ...);
s32 sceOpen(s32, s32, ...);
s32 sceClose(s32);
s32 sceWrite(s32, s32, s32);
extern M2C_UNK D_00485680[];
extern M2C_UNK D_00518560[];
extern M2C_UNK D_00535488[];

void func_0022F460(s32 arg0) {
    u8 sp[0x100];
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;
    void *var_s1;
    u8 temp_v0;

    var_s0 = arg0;
    var_s1 = func_002219B0(0x4000, (s32) (void *)D_00535488);
    var_s0 += 0x57E1;
    var_a1 = 0xFFF;
    var_a0 = var_s1;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, u16 *, 0) = (u16) M2C_FIELD(var_s0, u16 *, -0x2001);
        M2C_FIELD(var_a0, u8 *, 0x2000) = (u8) M2C_FIELD(var_s0, u8 *, -1);
        temp_v0 = M2C_FIELD(var_s0, u8 *, 0);
        var_s0 += 2;
        M2C_FIELD(var_a0, u8 *, 0x2001) = temp_v0;
        var_a0 += 2;
    } while (var_a1 >= 0);
    sprintf((s32) sp, (s32) (void *)D_00518560, (s32) (void *)D_00485680, clock_text());
    var_s0 = sceOpen(disc_path((s32) sp), 0x202);
    sceWrite(var_s0, var_s1, 0x4000);
    sceClose(var_s0);
    func_00221A08(var_s1);
}
