#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 save_write_flags(); /* extern */
s32 save_write_ints(); /* extern */
M2C_UNK save_write_end();                         /* extern */
extern M2C_UNK D_004E73D0[];
extern M2C_UNK D_004E73E0[];
extern M2C_UNK D_004E73F0[];
extern M2C_UNK D_004E7588[];
extern M2C_UNK D_00534130[];
extern M2C_UNK D_00534138[];
extern M2C_UNK D_00534140[];
extern M2C_UNK D_00534148[];
extern M2C_UNK D_00534150[];
extern M2C_UNK D_00534158[];
extern M2C_UNK D_00534160[];
extern M2C_UNK D_00534168[];
extern M2C_UNK D_00534170[];
extern M2C_UNK D_00534178[];
extern M2C_UNK D_00534180[];
extern M2C_UNK D_00534188[];
extern M2C_UNK D_00534200[];
extern M2C_UNK D_00534220[];

void save_write_extras(s32 arg0, s32 arg1) {
    save_write_end(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_flags(save_write_ints(arg0, (void *)D_004E7588, (void *)D_00534220, arg1, 0x14), (void *)D_004E73D0, (void *)D_00534200, arg1 + 0x50, 3), (void *)D_00534130, (void *)D_00534200, arg1 + 0x53, 8), (void *)D_00534138, (void *)D_00534200, arg1 + 0x5B, 0x32), (void *)D_00534140, (void *)D_00534200, arg1 + 0x8D, 4), (void *)D_00534148, (void *)D_00534200, arg1 + 0x91, 0x11), (void *)D_004E73E0, (void *)D_00534200, arg1 + 0xA2, 0x32), (void *)D_00534150, (void *)D_00534200, arg1 + 0xD4, 0x32), (void *)D_00534158, (void *)D_00534200, arg1 + 0x106, 0x1B), (void *)D_00534160, (void *)D_00534200, arg1 + 0x121, BY_VERSION(0x1A, 0x17)), (void *)D_004E73F0, (void *)D_00534200, arg1 + BY_VERSION(0x13B, 0x138), 5), (void *)D_00534168, (void *)D_00534200, arg1 + BY_VERSION(0x140, 0x13D), 0xA), (void *)D_00534170, (void *)D_00534200, arg1 + BY_VERSION(0x14A, 0x147), 1), (void *)D_00534178, (void *)D_00534200, arg1 + BY_VERSION(0x14B, 0x148), 1), (void *)D_00534180, (void *)D_00534200, arg1 + BY_VERSION(0x14C, 0x149), 1), (void *)D_00534188, (void *)D_00534200, arg1 + BY_VERSION(0x14D, 0x14A), 1));
}
