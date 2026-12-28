#include "common.h"
#include "m2c_macros.h"
f32 func_001A2C40(f32);
s128 func_001B79C0(s32);

extern M2C_UNK D_004DB160[];
extern s32 D_00536704;


s32 func_00326AD0(s128 arg0, f32 fparg0) {
    s8 *entry;
    f32 temp_f1;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 index;
    s32 result;
    u32 temp_v1;
    void *temp_a0;

    entry = (void *)D_004DB160;
    index = 0;
    result = 0;
    do {
        temp_v1 = M2C_FIELD(entry, u32 *, 0);
        M2C_FIELD(entry, s128 *, 0x30) = arg0;
        M2C_FIELD(entry, f32 *, 0x40) = fparg0;
        switch (temp_v1) {
        case 0: break;
        case 1:
            M2C_FIELD(entry, u32 *, 0) = 2U;
            M2C_FIELD(entry, f32 *, 0x20) = 0.0f;
            if (M2C_FIELD(entry, s32 *, 0x14) == M2C_FIELD(entry, s32 *, 0x10)) {
                M2C_FIELD(entry, f32 *, 0x1C) = 0.0f;
                M2C_FIELD(entry, u32 *, 0) = 5U;
            }
            /* fallthrough */
        case 2:
            if (D_00536704 == 0) {
                temp_a0 = (s8 *)entry + 4;
                temp_v0 = M2C_FIELD(temp_a0, s32 *, 0)--;
                if (temp_v0 < 0) {
                    M2C_FIELD(temp_a0, s32 *, 0) = (s32) M2C_FIELD(entry, s32 *, 8);
                    M2C_FIELD(entry, u32 *, 0) = 3U;
                }
            }
            break;
        case 3:
            if (index == 0) {
                func_001B79C0(0);
            } else {
                func_001B79C0(1);
            }
            temp_v0_2 = M2C_FIELD(entry, s32 *, 0x14);
            temp_a1 = M2C_FIELD(entry, s32 *, 0x10);
            temp_v1_2 = temp_v0_2 + M2C_FIELD(entry, s32 *, 0xC);
            M2C_FIELD(entry, s32 *, 0x18) = temp_v0_2;
            M2C_FIELD(entry, s32 *, 0x14) = temp_v1_2;
            if (temp_a1 < temp_v1_2) {
                M2C_FIELD(entry, s32 *, 0x14) = temp_a1;
                M2C_FIELD(entry, u32 *, 0) = 5U;
                M2C_FIELD(entry, f32 *, 0x1C) = 0.0f;
                break;
            }
            M2C_FIELD(entry, u32 *, 0) = 4U;
            /* fallthrough */
        case 4:
            M2C_FIELD(entry, f32 *, 0x1C) = func_001A2C40(M2C_FIELD(entry, f32 *, 0x20) - 1.5707963f) * 0.01f;
            temp_f1 = M2C_FIELD(entry, f32 *, 0x20) + 0.5f;
            M2C_FIELD(entry, f32 *, 0x20) = temp_f1;
            if (3.1415926f < temp_f1) {
                M2C_FIELD(entry, u32 *, 0) = 1U;
            }
            break;
        case 5:
            result |= 1 << index;
            break;
        }
        index += 1;
        entry = (s8 *)((s8 *)entry + 0x50);
    } while (index < 2);
    return result;
}
