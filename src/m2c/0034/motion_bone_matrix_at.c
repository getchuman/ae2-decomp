#include "common.h"

s32 motion_bone_matrix_at(s32 arg0, s32 arg1) {
    return (arg1 << 6) + 0x70000000;
}
