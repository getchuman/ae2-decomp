#include "common.h"
#include "m2c_macros.h"

M2C_UNK game_before_init();
M2C_UNK game_init();
M2C_UNK game_exit();
M2C_UNK graphics_init();
M2C_UNK game_run();
M2C_UNK func_0038F7E0();

void func_00136E88(s32 arg0, s32 arg1) {
    func_0038F7E0();
loop_1:
    game_before_init(arg0, arg1);
    graphics_init();
    game_init();
    game_run();
    game_exit();
    goto loop_1;
}
