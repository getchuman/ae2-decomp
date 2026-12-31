#include "common.h"
#include "m2c_macros.h"

s32 monkey_config_settings_load(s32);
s32 monkey_settings_load(s32);
s32 heap_alloc(s32, s32, s32);
void func_001DF7B0(void);
void func_001E0BA0(void);
void func_001E2688(void);
extern M2C_UNK D_00512650[];
extern M2C_UNK D_00512660[];
extern s32 D_0053479C;
extern s32 D_005365B0;
extern s32 D_005365B4;
extern s32 D_005365B8;
extern s32 D_005365BC;
extern s32 D_005365C0;
extern s32 D_005365C4;

void monkeys_init(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v1;
    s32 var_v1_2;

    D_005365B0 = monkey_config_settings_load(0);
    D_005365B4 = monkey_settings_load(0);
    temp_v0 = heap_alloc(0x3A00, (s32) (void *)D_00512650, D_0053479C);
    var_a0 = 0x1E;
    D_005365B8 = temp_v0;
    D_005365BC = temp_v0;
    var_v1 = temp_v0;
    do {
        temp_v0_2 = var_v1 + 0x1D0;
        var_a0 -= 1;
        M2C_MEMBER(var_v1, s32 *, 0x1C4) = temp_v0_2;
        var_v1 = temp_v0_2;
    } while (var_a0 >= 0);
    M2C_MEMBER(D_005365B8, s32 *, 0x39F4) = 0;
    temp_v0_3 = heap_alloc(0xA000, (s32) (void *)D_00512660, D_0053479C);
    var_a0_2 = 0x7E;
    D_005365C0 = temp_v0_3;
    D_005365C4 = temp_v0_3;
    var_v1_2 = temp_v0_3;
    do {
        temp_v0_4 = var_v1_2 + 0x140;
        var_a0_2 -= 1;
        M2C_MEMBER(var_v1_2, s32 *, 0x138) = temp_v0_4;
        var_v1_2 = temp_v0_4;
    } while (var_a0_2 >= 0);
    M2C_MEMBER(D_005365C0, s32 *, 0x9FF8) = 0;
    func_001E2688();
    func_001DF7B0();
    func_001E0BA0();
}
