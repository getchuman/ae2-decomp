#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s32 heap_alloc(s32, s32, s32);
void sound_stop(s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
void func_002C6680(s128, s32);
s32 model_find(s128);
s32 memset(s32, s32, s32);

extern M2C_UNK D_004D5E00[];
extern M2C_UNK D_004D5E10[];
extern M2C_UNK D_004D5E60[];
extern M2C_UNK D_0051FF70[];
extern s32 D_0053479C;

void vehicle_mobile_create(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_3;

    temp_v0 = heap_alloc(0x90, (s32) (void *)D_0051FF70, D_0053479C);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_v0;
    memset(temp_v0, 0, 0x90);
    M2C_FIELD(arg0, s128 *, 0x320) = vec_set(-7.5f, 0.0f, 7.5f, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x330) = vec_set(-7.5f, 0.0f, -7.5f, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x340) = vec_set(7.5f, 0.0f, 7.5f, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x350) = vec_set(7.5f, 0.0f, -7.5f, 1.0f);
    M2C_FIELD(arg0, s32 *, 0x22C) = model_find(M2C_FIELD((void *)D_004D5E00, s128 *, 0));
    vehicle_set_motion(arg0, (s32) (void *)D_004D5E10, 0, 1, 0, 1.0f);
    M2C_FIELD(M2C_FIELD(arg0, AnyField *, 0x54).w, s128 *, 0) = (s128) M2C_FIELD(arg0, s128 *, 0x230);
    sound_stop(M2C_FIELD(M2C_FIELD(arg0, AnyField *, 0x54).w, s32 *, 0x7C));
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_v0_3, s32 *, 0x7C) = -1;
    sound_stop(M2C_FIELD(temp_v0_3, s32 *, 0x78));
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x78) = -1;
    func_002C6680(M2C_FIELD((void *)D_004D5E60, AnyField *, 0).v, 0);
}
