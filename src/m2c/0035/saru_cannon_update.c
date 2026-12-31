#include "common.h"
#include "m2c_macros.h"

void *saru_part_find();
M2C_UNK object_set_position(s32, s128);
extern s128 D_00526D40[];
extern s128 D_00526D50[];
extern s128 D_00526D60[];

void saru_cannon_update(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s2 = arg0 + 0x7260;
    temp_s0 = M2C_FIELD(temp_s2, s32 *, 0x50);
    if (temp_s0 != 0) {
        temp_v0 = saru_part_find(arg0 + 0x1D0, D_00526D40[0]);
        if (temp_v0 != NULL) {
            object_set_position(temp_s0, M2C_FIELD(temp_v0, s128 *, 0x30));
        }
    }
    temp_s0_2 = M2C_FIELD(temp_s2, s32 *, 0x58);
    if (temp_s0_2 != 0) {
        temp_v0_2 = saru_part_find(arg0 + 0x1D0, D_00526D50[0]);
        if (temp_v0_2 != NULL) {
            object_set_position(temp_s0_2, M2C_FIELD(temp_v0_2, s128 *, 0x30));
        }
    }
    temp_s0_3 = M2C_FIELD(temp_s2, s32 *, 0x54);
    if (temp_s0_3 != 0) {
        temp_v0_3 = saru_part_find(arg0 + 0x1D0, D_00526D60[0]);
        if (temp_v0_3 != NULL) {
            object_set_position(temp_s0_3, M2C_FIELD(temp_v0_3, s128 *, 0x30));
        }
    }
}
