#include "common.h"
#include "m2c_macros.h"

f32 func_0026FFA0(void);
void func_0026FFF8(s32, f32);
void func_00270040(s32, f32);
void func_00270088(s32, f32);
void func_00270160(void);
s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
extern f32 D_005334D8;
extern f32 D_005334DC;
extern s32 D_00536708;
extern s32 D_00536710;

void func_003280E8(s32 arg0, void *arg1) {
    s32 value2;
    s64 value1;
    s32 var_v1;

    if (!((M2C_FIELD(arg1, s32 *, 0x2CC)) & 0x8000)) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2E4) & 1)) {
            goto block_3;
        }
    } else {
block_3:
        if ((D_00536708 == 0) && (M2C_FIELD(arg1, u32 *, 0x3F0) == D_00536710)) {
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
                func_00270040(-2, 0.0f);
                func_0026FFF8(-2, 0.0f);
                func_00270088(-2, func_0026FFA0());
                func_00270160();
                func_00270608(-2, 0, D_005334D8);
                var_v1 = -2;
                D_00536710 = var_v1;
            } else {
                func_00270040(-2, 0.0f);
                func_0026FFF8(-2, 0.0f);
                func_00270088(-2, func_0026FFA0());
                func_00270E38((M2C_FIELD(arg1, s32 *, 0x3F0)), -2);
                func_00270608(-2, 0, D_005334DC);
                D_00536710 = -3;
            }
        }
    }
}
