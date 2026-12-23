#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001D5118(s32);
void func_001D5178(s32, s32);
s32 func_001D53C8(s32, s32);
void func_001D5468(s32, s32, s32);
s32 func_001DA648(void);
extern M2C_UNK D_00504C60[];
extern s32 D_0053479C;
extern M2C_UNK D_00534FA8[];
extern s32 D_00536508;
extern s32 D_0053650C;

void func_001D5618(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s2;
    s32 var_s3;
    temp_v0 = func_001DA648();
    temp_v0_2 = func_001D5118(temp_v0);
    D_0053650C = temp_v0_2;
    temp_v0_3 = func_001A3868(temp_v0_2 * 0x60, (s32) (void *)D_00504C60, D_0053479C);
    D_00536508 = temp_v0_3;
    func_001D5178(temp_v0, temp_v0_3);
    for (var_s3 = 0; var_s3 < D_0053650C; var_s3++) {
        temp_s0_2 = (D_00536508) + (var_s3 * 0x60);
        temp_v0_4 = func_001D53C8(temp_v0, temp_s0_2);
        M2C_MEMBER(temp_s0_2, s32 *, 0x58) = temp_v0_4;
        temp_v0_5 = func_001A3868(temp_v0_4 << 5, (s32) (void *)D_00534FA8, D_0053479C);
        M2C_MEMBER(temp_s0_2, s32 *, 0x54) = temp_v0_5;
        func_001D5468(temp_v0, temp_s0_2, temp_v0_5);
    }
}
