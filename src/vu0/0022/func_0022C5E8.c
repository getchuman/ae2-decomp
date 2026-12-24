#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s128 func_0019B5B0(s32);
f32 func_0019B638(s32);
void func_00223480(s32, ...);
void func_0026A918(s32, s32, s128);
void func_0026AA20(s32, s128);
void func_0026B408(s32, s128);

extern M2C_UNK D_003E01C0[];
extern M2C_UNK D_00518190[];
extern M2C_UNK D_005181B0[];

void func_0022C5E8(s32 arg0) {
    s32 temp_a0;
    s32 temp_s1;

    func_00223480((s32) (void *)D_00518190);
    temp_s1 = arg0 + 0x20;
    if (vec_equal(M2C_FIELD(arg0, s128 *, 0x40), M2C_FIELD((void *)D_005181B0, s128 *, 0)) != 0) {
        func_0026B408(temp_s1, M2C_FIELD(arg0, s128 *, 0x10));
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
            if ((temp_a0 >= 0) && ((func_0026AA20(temp_s1, func_0019B5B0(temp_a0)), func_0026A918(temp_s1, 1, ppacw_0b(ppacw_0b(func_0019B638(M2C_FIELD(arg0, s32 *, 0xC))))), M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1), (M2C_FIELD((void *)D_003E01C0, AnyField *, 0).uh != 0)) || (M2C_FIELD((void *)D_003E01C0, f32 *, 0x30) > 0.0f))) {
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
            }
        }
    }
}
