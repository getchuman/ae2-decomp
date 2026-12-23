#include "common.h"
#include "m2c_macros.h"

void func_00384408(s32, s32);
void func_003844A0(s32, s32, s32, s32);
void func_003847C8(s32, s32);
void func_00384898(s32, s32, s32);
void func_00384D00(s32, s32);
void func_00384DF0(s32, s32);
void func_00384E80(s32);
void func_00386AE8(s32);
void func_00386C80(s32);
extern M2C_UNK D_00536108[];

void func_00386BC0(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x4D0];
    func_00384DF0(arg0, (s32) sp);
    M2C_FIELD(M2C_FIELD(sp, s32 *, 0x0), s32 *, 0x3C) = arg2;
    func_00384408(arg0, 0x28);
    if (arg1 != 0) {
        func_00384898(arg0, (s32) (void *)D_00536108, 0);
        func_003847C8(arg0, 1);
    }
    func_00386AE8(arg0);
    func_00384408(arg0, 0x29);
    func_00386C80(arg0);
    func_003844A0(arg0, 0x106, 0x108, arg2);
    func_00384E80(arg0);
    func_00384D00(arg0, (s32) sp);
}
