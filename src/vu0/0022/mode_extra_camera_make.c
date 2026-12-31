#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_0022D060(void);
s32 camera_switch(void *, f32, s32);
extern M2C_UNK D_0046ACB0[];
extern M2C_UNK D_0046ACC0[];
extern M2C_UNK D_0046D880[];
extern M2C_UNK D_00518360[];

void mode_extra_camera_make(void) {
    void *base_D_0046ACB0;
    s8 *var_s0;
    s32 temp_v0;

    var_s0 = (void *)D_0046D880;
    var_s0 = (void *)D_0046D880;
    base_D_0046ACB0 = D_0046ACB0;
    M2C_FIELD((void *)D_0046D880, s128 *, 0x10) = (s128) M2C_FIELD(base_D_0046ACB0, s128 *, 0);
    M2C_FIELD((void *)D_0046D880, s128 *, 0x20) = (s128) M2C_FIELD((void *)D_0046ACC0, s128 *, 0);
    M2C_FIELD((void *)D_0046D880, f32 *, 0x30) = 20.0f;
    M2C_FIELD((void *)D_0046D880, s16 *, 0x38) = 1;
    M2C_FIELD((void *)D_0046D880, s32 *, 0x34) = 0;
    func_0022D060();
    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_00518360, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128) 0, 5)));
    M2C_FIELD((void *)D_0046D880, s32 *, 0) = temp_v0;
    camera_switch(temp_v0, 0.0f, 0);
}
