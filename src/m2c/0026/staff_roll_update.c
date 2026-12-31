#include "common.h"

void func_00263F80(s32);
void func_00264568(s32);
void func_00264AA8(s32);
void func_00264DE0(s32);
void CStaffRoll_MsgAccept(s32);
void func_00265438(s32);

void staff_roll_update(s32 arg0) {
    func_00265438(arg0);
    CStaffRoll_MsgAccept(arg0);
    func_00264AA8(arg0);
    func_00263F80(arg0);
    func_00264DE0(arg0);
    func_00264568(arg0 + 0x35A0);
}
