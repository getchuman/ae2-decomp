#include "common.h"
#include "m2c_macros.h"

void func_0026D988(s32);
void func_0026DA00(s32, s128);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
extern M2C_UNK D_004D1DD0[];
extern s128 D_0051EBC0[];
extern M2C_UNK D_005DF470[];

void pipocchi_init_model(void) {
    void *base_D_005DF470;
    void *temp_s0;

    base_D_005DF470 = D_005DF470;
    temp_s0 = 0x130 + base_D_005DF470;
    func_0026D988(temp_s0);
    func_0026DA00((s32) temp_s0, D_0051EBC0[0]);
    func_0026DA30((s32) temp_s0, (s32) (void *)D_004D1DD0, 0, 0, 0.0f, -1.0f, 1.0f, 0);
}
