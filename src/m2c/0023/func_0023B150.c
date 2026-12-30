#include "common.h"
#include "m2c_macros.h"
#include "globals/D_003E0660.h"

void func_001A0AB0(s32);
void func_001A0AB8(s32);
void func_0023B270(s32);

void func_0023B150(s32 arg0) {
    u8 loc_0;
    s32 loc_1;
    s32 loc_2;
    M2C_FIELD(arg0, u8 *, 0xB60) = (u8) D_003E0660.unk40;
    M2C_FIELD(arg0, u8 *, 0xB61) = (u8) D_003E0660.unk41;
    M2C_FIELD(arg0, u8 *, 0xB62) = (u8) D_003E0660.unk42;
    M2C_FIELD(arg0, u8 *, 0xB63) = D_003E0660.unk43;
    loc_0 = (u8) D_003E0660.unk50;
    M2C_FIELD(arg0, u8 *, 0xB64) = loc_0;
    M2C_FIELD(arg0, u8 *, 0xB65) = (u8) D_003E0660.unk54;
    M2C_FIELD(arg0, u8 *, 0xB66) = (u8) D_003E0660.unk44;
    loc_1 = (s32) D_003E0660.unk48;
    loc_2 = D_003E0660.unk48;
    M2C_FIELD(arg0, s32 *, 0xB68) = loc_1;
    M2C_FIELD(arg0, s32 *, 2924) = (s32) D_003E0660.unk4C;
    func_001A0AB0(loc_2);
    func_001A0AB8(M2C_FIELD(arg0, s32 *, 0xB6C));
    func_0023B270(arg0);
}
