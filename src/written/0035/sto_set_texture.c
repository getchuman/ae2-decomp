#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void vms_set_texture(s32, s128, s128);

extern M2C_UNK D_00601470[];

void sto_set_texture(s32 arg0, s128 arg1, s128 arg2) {
    s32 slot;
    s32 address;

    slot = ((u32) arg0 * 0xF0) + (s32) D_00601470;
    address = slot + 0x30;
    if (M2C_FIELD(slot, s32 *, 0x18) != 1) {
        return;
    }

    vms_set_texture(address, arg1, arg2);
}
