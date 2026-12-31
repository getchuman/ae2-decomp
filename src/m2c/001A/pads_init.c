#include "common.h"
#include "m2c_macros.h"

s32 scePad2Init(s32);
s32 scePad2CreateSocket(s32, s32);
s32 sceDbcInit(void);
s32 memset(s32, s32, s32);
extern M2C_UNK D_0053E980[];

void pads_init(void) {
    u8 sp[0x20];
    s8 *var_s0;
    s32 temp_v1;
    s32 var_s1;

    var_s1 = 0;
    sceDbcInit();
    scePad2Init(0);
    var_s0 = (void *)D_0053E980;
    do {
        memset((s32) var_s0, 0, 0x240);
        temp_v1 = var_s1 != 0;
        var_s1 += 1;
        M2C_FIELD(sp, s32 *, 0x4) = temp_v1;
        M2C_FIELD(sp, s32 *, 0x0) = 2;
        M2C_FIELD(sp, s32 *, 0x8) = 0;
        M2C_FIELD(var_s0, s32 *, 0x100) = scePad2CreateSocket((s32) sp, (s32) var_s0);
        M2C_FIELD(var_s0, s8 *, 0x104) = 0;
        M2C_FIELD(var_s0, s8 *, 0x105) = 0;
        var_s0 = (s8 *)((s8 *)var_s0 + 0x240);
    } while (var_s1 < 2);
}
