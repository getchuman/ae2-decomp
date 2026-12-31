#include "common.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;
#include "m2c_macros.h"
s32 func_0019B6A0(void);
s32 sound_play(s32);
s32 sound_play_levels(s32, s32, s32);
s32 func_001DA600(s32);
s32 object_find(s128);
s32 func_001DA6F8(s32);
void object_delete(s32);
void object_remove(s32);
void move_path_set_param(s32, f32);
s32 effect_make(s128, s128);
s32 func_00304CD8(s32, s32, s32);
void func_003051B8(void);
s32 func_003051C8(void);
void func_003051D8(void);
s32 func_003051E8(void);
void func_003051F8(void);
s32 func_00305208(s128);
s32 func_00337B88(s128);
s128 func_00337BC8(s32);
void func_00338F00(s32, s32);
s32 func_0033BA90(s32, s32);

extern s32 D_003E08E8[];
extern M2C_UNK D_00522F70[];
extern M2C_UNK D_00522F80[];
extern u32 D_00535B60;

void func_00304868(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x3CC);
    switch (temp_v1) {
    case 1:
        switch (D_00535B60) {
        case 0:
            temp_v0 = func_00337B88(func_00337BC8(3));
            if (temp_v0 == 1) {
                D_00535B60 = (u32) temp_v0;
                return;
            }
            return;
        case 1:
            if (func_0033BA90(arg0, arg1) & 0x16) {
                if (M2C_FIELD(arg1, s32 *, 0x3D0) != 0) {
                    if (func_0019B6A0() == 0) {
                        M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
                        return;
                    }
                    return;
                }
            } else if (func_00304CD8(arg1, -1, 1) != 0) {
                D_00535B60 = 2;
                sound_play_levels(0x280, 0x1000, 0x1000);
                sound_play(0x2060);
                effect_make(M2C_FIELD((void *)D_00522F70, s128 *, 0), M2C_FIELD(arg1, s128 *, 0));
                D_003E08E8[0] = 0;
                if (M2C_FIELD(arg1, E32 *, 0x458) == 0) {
                    temp_v0_2 = object_find(M2C_FIELD((void *)D_00522F80, s128 *, 0));
                    func_001DA600(temp_v0_2);
                    M2C_FIELD(arg1, E32 *, 0x458) = func_001DA6F8(temp_v0_2);
                    return;
                }
            }
            break;
        case 3:
            temp_a0 = M2C_FIELD(arg1, E32 *, 0x458);
            M2C_FIELD(arg1, s32 *, 0x428) = 4;
            if (temp_a0 != 0) {
                object_remove(temp_a0);
                object_delete(M2C_FIELD(arg1, E32 *, 0x458));
                M2C_FIELD(arg1, E32 *, 0x458) = 0;
            }
            D_00535B60 = 4;
            return;
        case 9:
            sound_play(0x2061);
            func_003051B8();
            M2C_FIELD(arg1, f32 *, 0xC4) = -1.0f;
            move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, f32 *, 0xD4));
            M2C_FIELD(arg1, s32 *, 0x3D0) = 4;
            return;
        case 12:
            if (M2C_FIELD(arg1, s32 *, 0x2C4) & 0x10) {
                M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
                M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
                D_00535B60 = 0;
                func_00338F00(arg0, arg1);
                M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2B8) & ~2) | 4);
                M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
                return;
            }
            break;
        }
        break;
    case 3:
        if (func_00305208(M2C_FIELD(arg1, s128 *, 0)) == 0) {
            M2C_FIELD(arg1, s32 *, 0x2B8) = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0xFF807FFF) | 0x5F8000;
        } else {
            M2C_FIELD(arg1, s32 *, 0x2B8) = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0xFF807FFF) | 0x450000;
        }
        if ((u32) (D_00535B60 - 3) < 2U) {
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
        }
        if (func_003051C8() != 0) {
            func_00338F00(arg0, arg1);
            func_003051D8();
            return;
        }
        break;
    case 4:
        if ((M2C_FIELD(arg1, s32 *, 0x3D4) < 0) && (D_00535B60 == 5)) {
            D_00535B60 = 6;
            sound_play(0x2064);
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
        }
        if (func_003051E8() != 0) {
            M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
            M2C_FIELD(arg1, s32 *, 0x3D4) = -1;
            func_00338F00(arg0, arg1);
            func_003051F8();
            return;
        }
    case 2:
    default:
        return;
    }
}
