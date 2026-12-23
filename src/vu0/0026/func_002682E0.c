#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B53F8(void);
void func_001C9D38(s32, s32, s128);
s32 func_001C9FC0(void);
void func_0021D938(s32, s32, s32);
void func_0021DA30(void);
s32 func_0021DA88(void);
void func_00223480(s32, ...);
void func_00268460(s32, s32);
void func_00268E78(void);
extern s8 D_003B216D[];
extern M2C_UNK D_0051D138[];

void func_002682E0(s32 arg0, s32 arg1) {
    s128 temp_a2;
    s128 temp_a2_2;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x2E0);
    switch (temp_v0) {
    case 0x64:
        func_001B53F8();
        func_0021D938(0, 1, 0);
        func_00268460(arg0, 0x67);
        return;
    case 0x67:
        temp_v0_2 = func_0021DA88();
        if (temp_v0_2 != 0) {
            if (temp_v0_2 == 3) {
                func_00268460(arg0, 0x6B);
                temp_a2 = (s128) 0;
                func_001C9D38(7, 0x3C, vec_with_word_x(temp_a2, 1));
            } else {
                func_00268460(arg0, 0x6B);
                temp_a2_2 = (s128) 0;
                func_001C9D38(7, 0x3C, vec_with_word_x(temp_a2_2, 1));
            }
            func_0021DA30();
            return;
        }
    default:
        return;
    case 0x6B:
        if (func_001C9FC0() != 0) {
            func_00268460(arg0, 0x6D);
            return;
        }
        break;
    case 0x6D:
        D_003B216D[0] = 1;
        func_00268E78();
        func_00268460(arg0, 0x6F);
        return;
    case 0x6F:
        func_00223480((s32) (void *)D_0051D138);
        return;
    }
}
