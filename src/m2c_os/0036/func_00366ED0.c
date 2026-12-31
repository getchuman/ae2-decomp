#include "common.h"
#include "m2c_macros.h"
#include "game.h"

M2C_UNK demo_pack_free();
M2C_UNK func_0019A748();
M2C_UNK func_00243368();
M2C_UNK camera_kill();
M2C_UNK camera_switch(M2C_UNK, f32, M2C_UNK);
M2C_UNK player_freeze();
M2C_UNK func_002C3A60();
M2C_UNK func_00366B48();
M2C_UNK func_00366B98();

void func_00366ED0(void *arg0) {
    s32 temp_v0;

    player_freeze(0);
    func_002C3A60(0);
    func_0019A748(1);
    func_00243368(0);
    D_003B20A0.unkD0 = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    demo_pack_free();
    camera_switch(-2, 0.9f, 0);
    func_00366B98();
    func_00366B48();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_v0 >= 0) {
        camera_kill(temp_v0);
    }
}
