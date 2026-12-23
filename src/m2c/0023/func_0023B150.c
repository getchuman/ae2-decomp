#include "common.h"
#include "m2c_macros.h"

void func_001A0AB0(s32);
void func_001A0AB8(s32);
void func_0023B270(s32);
typedef struct { u8 p0[0x40]; u8 f40; u8 f41; u8 f42; u8 f43; u8 f44; u8 p1[0x3]; s32 f48; s32 f4C; u8 f50; u8 p2[0x3]; u8 f54; } T003E0660;
extern T003E0660 D_003E0660;

void func_0023B150(s32 arg0) {
    u8 loc_0;
    s32 loc_1;
    s32 loc_2;
    M2C_FIELD(arg0, u8 *, 0xB60) = (u8) D_003E0660.f40;
    M2C_FIELD(arg0, u8 *, 0xB61) = (u8) D_003E0660.f41;
    M2C_FIELD(arg0, u8 *, 0xB62) = (u8) D_003E0660.f42;
    M2C_FIELD(arg0, u8 *, 0xB63) = D_003E0660.f43;
    loc_0 = (u8) D_003E0660.f50;
    M2C_FIELD(arg0, u8 *, 0xB64) = loc_0;
    M2C_FIELD(arg0, u8 *, 0xB65) = (u8) D_003E0660.f54;
    M2C_FIELD(arg0, u8 *, 0xB66) = (u8) D_003E0660.f44;
    loc_1 = (s32) D_003E0660.f48;
    loc_2 = D_003E0660.f48;
    M2C_FIELD(arg0, s32 *, 0xB68) = loc_1;
    M2C_FIELD(arg0, s32 *, 2924) = (s32) D_003E0660.f4C;
    func_001A0AB0(loc_2);
    func_001A0AB8(M2C_FIELD(arg0, s32 *, 0xB6C));
    func_0023B270(arg0);
}
