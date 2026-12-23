#include "common.h"

void func_00384318(s32);
s32 func_00386698(s32, s32);
void func_00386BC0(s32, s32, s32);
void func_0038B738(s32, s32);

void func_00386740(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    func_00384318(arg0);
    func_00386BC0(arg0, func_00386698(arg0, (s32) sp), arg1);
    func_0038B738(arg0, (s32) sp);
}
