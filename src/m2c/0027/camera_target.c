#include "common.h"
#include "m2c_macros.h"
#include "camera.h"

s32 camera_index(s32);
extern M2C_UNK D_004CBB54[];

s32 camera_target(s32 arg0) {
    return *(s32 *)((void *)D_004CBB54 + (camera_index(arg0) * 0x270));
}

s32 player_first(void);


s32 func_002711F0(void) {
    s32 result = 0;

    if (camera_target(D_004D08F0.main) != 0) {
        result = camera_target(D_004D08F0.main) != player_first();
    }
    return result;
}
