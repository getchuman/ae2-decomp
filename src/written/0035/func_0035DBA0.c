#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00365308(s32, s128, s128);

extern M2C_UNK D_00601470[];

void func_0035DBA0(s32 arg0, s128 arg1, s128 arg2) {
    s32 slot;
    s32 address;

    slot = ((u32) arg0 * 0xF0) + (s32) D_00601470;
    address = slot + 0x30;
    if (M2C_FIELD(slot, s32 *, 0x18) != 1) {
        return;
    }

    func_00365308(address, arg1, arg2);
}
