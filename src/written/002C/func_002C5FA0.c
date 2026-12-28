#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

void func_00276628(s32);
s32 func_00276670(s32);
void func_00276E30(s32);
void func_00277440(s32);
void func_002C61E8(s32);

extern M2C_UNK D_004D5A10[];

typedef union { s128 q; f32 f[4]; } Vector;

void func_002C5FA0(void *arg0) {
    u8 sp[0x120] __attribute__((aligned(16)));
    /* Matching device: retain the original vector copy register. */
    register s128 copy __asm__("$11");
    f32 len;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f4;
    s128 temp_v0;
    s128 temp_v1;
    s32 temp_t1;
    void *temp_s1;
    void *temp_t0;

    temp_s1 = (void *)D_004D5A10 + (M2C_FIELD(arg0, E32 *, 0x50) << 7);
    func_00276628((s32) sp);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x4C);
    temp_t0 = arg0 + 0x280;
    temp_t1 = M2C_FIELD(arg0, E32 *, 0x50);
    M2C_FIELD(sp, void **, 0x0) = arg0 + 0x230;
    temp_v1 = (s128) 0;
    M2C_FIELD(sp, void **, 0x8) = arg0 + 0x250;
    M2C_FIELD(sp, Vector *, 0x20).q = temp_v1;
    M2C_FIELD(sp, void **, 0xC) = arg0 + 0x260;
    M2C_FIELD(sp, void **, 0x10) = arg0 + 0x270;
    M2C_FIELD(sp, void **, 0x14) = (sp + 0xF0);
    M2C_FIELD(sp, void **, 0x18) = (sp + 0x100);
    M2C_FIELD(sp, s32 *, 0xB8) = 0x27;
    M2C_FIELD(sp, f32 *, 0xA8) = M2C_FIELD(arg0, f32 *, 0x48);
    M2C_FIELD(sp, f32 *, 0xB4) = M2C_FIELD(temp_s1, f32 *, 0x24);
    M2C_FIELD(sp, s32 *, 0x98) = 7;
    M2C_FIELD(sp, u64 *, 0xA0) = (u64) ((u64) (u32) arg0 << 0x20) >> 0x20;
    copy = M2C_FIELD(temp_t0, Vector *, 0).q;
    M2C_FIELD(sp, Vector *, 0x30).q = copy;
    M2C_FIELD(sp, f32 *, 0x80) = temp_f4 * 0.5f;
    M2C_FIELD(sp, f32 *, 0x84) = M2C_FIELD(temp_s1, f32 *, 0x20);
    M2C_FIELD(sp, s8 *, 0xC0) = 0;
    M2C_FIELD(sp, void **, 0x4) = temp_t0;
    M2C_FIELD(sp, s32 *, 0xBC) = 0;
    M2C_FIELD(sp, f32 *, 0xAC) = temp_f4;
    M2C_FIELD(sp, s32 *, 0x94) = 2;
    if ((temp_t1 == 0) || (temp_t1 == 2)) {
        M2C_FIELD(sp, s32 *, 0x94) = 3;
        M2C_FIELD(sp, f32 *, 0x88) = temp_f4 * 0.1f;
        /* Keep the source pointer live until after the parameter stores. */
        __asm__ volatile("" : : "r"(temp_t0));
    }
    temp_f0 = M2C_FIELD(sp, f32 *, 0xA8) * M2C_FIELD(temp_s1, f32 *, 0x2C);
    temp_f1 = M2C_FIELD(sp, f32 *, 0xA8) * M2C_FIELD(temp_s1, f32 *, 0x28);
    M2C_FIELD(sp, f32 *, 0x40) = 0.0f;
    M2C_FIELD(sp, f32 *, 0x64) = temp_f0;
    M2C_FIELD(sp, f32 *, 0x68) = temp_f0;
    M2C_FIELD(sp, f32 *, 0xB0) = -4.9999996f;
    M2C_FIELD(sp, s32 *, 0x90) = 6;
    M2C_FIELD(sp, f32 *, 0x44) = 2.3561941f;
    M2C_FIELD(sp, f32 *, 0x48) = 3.9269901f;
    M2C_FIELD(sp, f32 *, 0x4C) = -0.78539801f;
    M2C_FIELD(sp, f32 *, 0x50) = 0.78539801f;
    M2C_FIELD(sp, f32 *, 0x6C) = temp_f1;
    M2C_FIELD(sp, f32 *, 0x70) = temp_f1;
    M2C_FIELD(sp, f32 *, 0x54) = 3.1415921f;
    M2C_FIELD(sp, f32 *, 0x74) = M2C_FIELD(sp, f32 *, 0xA8) * M2C_FIELD(temp_s1, f32 *, 0x30);
    M2C_FIELD(sp, f32 *, 0x60) = M2C_FIELD(sp, f32 *, 0xA8);
    temp_v0 = M2C_FIELD(arg0, Vector *, 0x250).q;
    M2C_FIELD(sp, Vector *, 0x110).q = vec_length(vec_with_y(temp_v0, M2C_FIELD(sp, f32 *, 0x40)));
    len = M2C_FIELD(sp, f32 *, 0x110);
    if ((M2C_FIELD(arg0, s32 *, 0x5C) != 0) || (0.004999999f < len)) {
        if ((u32) (temp_t1 - 3) < 2U) {
            func_002C61E8((s32) arg0);
        }
        func_00276670((s32) sp);
    } else if (len <= 0.004999999f) {
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
    }
    if ((M2C_FIELD(arg0, E32 *, 0x50) != 0) && (M2C_FIELD(arg0, E32 *, 0x50) != 4)) {
        M2C_FIELD(sp, f32 *, 0x80) = M2C_FIELD(arg0, f32 *, 0x4C);
        M2C_FIELD(sp, f32 *, 0x84) = M2C_FIELD(temp_s1, f32 *, 0x1C);
        func_00276E30((s32) sp);
        func_00277440((s32) sp);
    }
}
