#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001D3BF0();
M2C_UNK func_00266760(s32);
M2C_UNK func_00267360();
M2C_UNK game_over_send_kill_sub(s32);
M2C_UNK camera_kill(s32);

void game_over_destroy(void *arg0) {
    func_00267360(arg0 + 0x90);
    func_00266760(arg0 + 0x130);
    game_over_send_kill_sub(arg0 + 0x1E0);
    camera_kill(M2C_FIELD(arg0, s32 *, 0x14));
    camera_kill(M2C_FIELD(arg0, s32 *, 0x18));
    func_001D3BF0();
}
