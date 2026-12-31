#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

void func_00195338(s128);
void func_00197DC8(s32);
void memory_clear(s32, s32);
s32 func_00249DA0(s32, s32, s32);
s32 win_memory_checked(s32, s32, s32, s32);
void window_clear(s32);
extern M2C_UNK D_003DCF00[];
extern M2C_UNK D_004F9830[];
extern M2C_UNK D_004F9860[];
extern M2C_UNK D_00534648[];

void _FntMsgReq(void *arg0) {
#ifndef VERSION_SCPS_15025
    u8 sp[0x10];
#endif
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x50, 0x48)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x4C, 0x44)) = 7;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x68, 0x60)) = 4;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x6C, 0x64)) = 7;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x48, 0x40)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x64, 0x5C)) = 0x21;
    M2C_FIELD(arg0, u8 **, 0x10) = M2C_FIELD((void *) D_003DCF00 + M2C_FIELD(arg0, s32 *, 0x2C) * BY_VERSION(0x50, 0x40), u8 **, 0) + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, f32 *, BY_VERSION(0x58, 0x50)) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x70, 0x68)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x74, 0x6C)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x78, 0x70)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x7C, 0x74)) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) D_003B20A0.frame;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x54, 0x4C)) = 0;
    window_clear(arg0 + 0x80);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) |= 0x10003;
    func_00195338(M2C_FIELD(M2C_FIELD(arg0, void **, 8), VecUnion *, 0).v);
#ifndef VERSION_SCPS_15025
    M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_00249DA0(sp, 0x200, D_00534648);
    M2C_FIELD(arg0, s64 *, 0xB0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0xB8) = M2C_FIELD(sp, s64 *, 0x8);
    memory_clear(win_memory_checked(0xB0 + arg0, D_004F9830, 0x51A, D_004F9860), 0x200);
    func_00197DC8(arg0);
#endif
}
