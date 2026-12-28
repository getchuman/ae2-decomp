#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "model_scale.h"

s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_001DA8C0(s32, s32);
void *func_001E71B0(s128);
void func_00207B78(void *, s128, f32);
void *func_00209468(s128, s128, s128, s128);

extern M2C_UNK D_00504DF0[];
extern M2C_UNK D_00504E00[];

static inline f32 random_between(f32 low, f32 high) {
    return low + random_unit() * (high - low);
}

s32 func_001D8D08(s32 arg0, void *arg1) {
    register void *state __asm__("$5");
    register void *obj __asm__("$16") = arg1;
    s128 temp_v1;
    s128 temp_v0_2;
    /* Matching device: keep the model in a0 during the matrix push. */
    register void *temp_v0_3 __asm__("$4");
    void *temp_v0;

    func_001DA8C0(arg0, 1);
    temp_v0 = func_001E71B0(M2C_FIELD((void *)D_00504DF0, s128 *, 0));
    M2C_FIELD(obj, void **, 0) = temp_v0;
    M2C_FIELD(obj, s128 *, 0x10) = func_001DA888(arg0);
    temp_v0_2 = func_001DA898(arg0);
    temp_v1 = vec_scale(temp_v0_2, 1.0f);
    {
        /* Matching device: vec_with_y with the packed low words in v0. */
        register s128 low __asm__("$2");
        s128 high;
        register s128 value __asm__("$4");

        __asm__("pextlw %0,%2,%1" : "=&r"(low) : "r"(temp_v1), "r"(2.6f));
        high = pcpyud(temp_v1, temp_v1);
        state = &D_003B20A0;
        value = pcpyld(high, low);
        /* Matching device: load the RNG state address before storing the updated vector. */
        __asm__("" : : "r"(state), "r"(value) : "memory");
        M2C_FIELD(obj, s128 *, 0x20) = value;
    }
    M2C_FIELD(obj, s128 *, 0x30) = vec_random();
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, f32 *, 0x44) = random_between(0.1f, 0.03f);
    temp_v0_3 = func_00209468(M2C_FIELD(temp_v0, s128 *, 0x40), M2C_FIELD(obj, s128 *, 0x10), temp_v0_2, M2C_FIELD(temp_v0, s128 *, 0xE0));
    M2C_FIELD(obj, void **, 4) = temp_v0_3;
    set_model_scale((s32) temp_v0_3, M2C_FIELD(temp_v0, f32 *, 0x54));
    func_00207B78(M2C_FIELD(obj, void **, 4), M2C_FIELD((void *)D_00504E00, s128 *, 0), M2C_FIELD(temp_v0, f32 *, 0x58));
    return 0;
}
