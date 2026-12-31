#include "common.h"
#include "m2c_macros.h"

M2C_UNK strncpy();
M2C_UNK sceSifCallRpc();
extern M2C_UNK D_0053C2C0[];
extern M2C_UNK D_0053C300[];
extern M2C_UNK D_0053C500[];

void iop_message_send(s32 arg0) {
    strncpy(((u32) ((s32) (void *)D_0053C300 * 0x10) >> 4) | 0x20000000, arg0, 0x200);
    sceSifCallRpc((void *)D_0053C2C0, 0, 2, (void *)D_0053C300, 0x200, (void *)D_0053C500, 0x40, 0, 0);
}
