#include "common.h"
#include "m2c_macros.h"
#include "camera.h"

f32 values_number(s32, s128, f32);
s32 camera_index(s32);
extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_0051D920[];
extern M2C_UNK D_0051D930[];
extern M2C_UNK D_0051D940[];

s64 camera_set_motion(s32 arg0, u32 arg1, s32 arg2, f32 fparg0) {
    f32 value8;
    s32 value7;
    u32 value3;
    void *base_D_0051D930;
    s32 value6;
    s128 value5;
    void *base_D_003B20A0;
    u32 value4;
    u32 value2;
    f32 value1;
    Camera *temp_s2;

    value7 = camera_index(arg0);
    temp_s2 = &D_004CBAF0[value7];
    temp_s2->unk144 = fparg0;
    temp_s2->motion = arg1;
    temp_s2->unk140 = arg2;
    if (0 != arg2) {
        if (3 == arg1) {
            base_D_003B20A0 = D_003B20A0;
            value3 = M2C_FIELD(base_D_003B20A0, s32 *, 0xBC);
            value1 = values_number(value3, M2C_FIELD((void *)D_0051D920, s128 *, 0), 0.0f);
            D_004D08F0.unk170 = value1;
            value4 = M2C_FIELD(base_D_003B20A0, u32 *, 0xBC);
            value2 = value4;
            base_D_0051D930 = D_0051D930;
            value8 = values_number(value2, (M2C_FIELD(base_D_0051D930, s128 *, 0)), 0.0f);
            D_004D08F0.unk174 = value8;
            D_004D08F0.unk178 = values_number(M2C_FIELD(base_D_003B20A0, s128 *, 0xBC), (M2C_FIELD((void *)D_0051D940, s128 *, 0)), 180.0f);
        }
    } else {
        temp_s2->motion = -1;
    }
    value6 = temp_s2->unk140;
    return value6;
}
