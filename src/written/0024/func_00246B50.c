#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
f32 func_002232C0(void);
f32 func_00223368(void);
s32 func_00249F10(s32);
s128 func_0024C608(s32);
void func_0026A560(void *, s128);
void func_0026A5B0(void *, s128, s32);
/* EE passes the handle by reference in a0. */
void func_0026A918(void *, s32, s128);
void func_0026AA20(void *, s128);
void func_0026B408(void *, s128);

extern s128 D_0048CC80;
extern s128 D_0048CC90;
extern s128 D_0048CCA0;

void func_00246B50(s32 arg0) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 phase;
    f32 chance;
    f32 temp_f20_4;
    f32 frame;
    s128 temp_a2;
    s128 temp_s0;
    s128 pos;
    s128 *scale;
    void *handle;
    s32 temp_s3;

    handle = (void *) (arg0 + 0x70);
    if (func_00249F10((s32) handle) == 0) {
        goto block_13;
    }
    temp_s3 = arg0 + 0x30;
    if (func_00249F10(temp_s3) == 0) {
        goto block_3;
    }
    goto block_6;
block_3:
    func_0026A5B0(handle, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
    return;
block_6:
    frame = (f32) M2C_FIELD(arg0, s32 *, 0);
    D_0048CC80 = (s128) M2C_FIELD(arg0, s128 *, 0x4F0);
    temp_a2 = M2C_FIELD(arg0, s128 *, 0x500);
    D_0048CC90 = temp_a2;
    D_0048CCA0 = (s128) M2C_FIELD(arg0, s128 *, 0x510);
    func_0026A918(handle, 3, temp_a2);
    temp_s0 = vec_add(func_0024C608(temp_s3), D_0048CC80);
    phase = 1.5707963f;
    temp_f20 = func_001A2C40(frame * 0.02f);
    temp_f20_2 = (temp_f20 * 0.01f) + (func_001A2C40((frame * 0.0076923076f) - phase) * 0.001f);
    pos = vec_add(temp_s0, vec_set(temp_f20_2, func_001A2C40((frame * 0.014285714f) - phase) * 0.013f, 0.0f, 0.0f));
    chance = 0.01f;
    func_0026B408(handle, pos);
    if (!(func_00223368() < chance)) {
        goto block_8;
    }
    func_0026A918(handle, 1, vec_set(2.0f * func_002232C0() * 3.1415926f * 0.09090909f, 0.0f, 0.0f, 0.0f));
block_8:
    if (M2C_FIELD(arg0, s32 *, 0x94) < 0x15) {
        goto block_12;
    }
    if (!(func_00223368() < chance)) {
        goto block_12;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    func_0026A560(handle, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
    func_0026AA20(handle, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    scale = &D_0048CCA0;
    temp_f20_4 = func_00223368() * 1.222f;
    func_0026A918(handle, 4, vec_add(*scale, vec_set(temp_f20_4 + 1.0f, (func_00223368() * 2.222f) + 1.0f, 0.0f, 0.0f)));
block_12:
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) + 1);
block_13:
    return;
}
