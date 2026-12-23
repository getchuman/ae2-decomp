#include "common.h"
#include "m2c_macros.h"

void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00294C58(void);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3F00(s32, s32);
s32 func_002C3258(s32);
void func_002C3AA8(s32);
extern M2C_UNK D_0051FD70[];
extern M2C_UNK D_0051FD80[];

void func_002C6BB0(s32 arg0) {
    f32 temp_f21;
    s32 temp_s0;
    void *temp_v1;

    temp_s0 = func_002C3258(0);
    func_002C3AA8(0);
    func_0029BC90(temp_s0, 0xE8, 0, 0.25f);
    func_00294C58();
    temp_f21 = 1.2f;
    func_00272058(0xF, 0.8f, 10.0f, 0.0f);
    func_002B3F00(temp_s0, 0x10);
    func_002812C0(M2C_FIELD((void *)D_0051FD70, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f21);
    func_002812C0(M2C_FIELD((void *)D_0051FD80, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f21);
    temp_v1 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_v1, f32 *, 0x214) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0x218) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 0xFE0) = 0.0f;
    M2C_FIELD(temp_v1, s32 *, 0x210) = 0;
}
