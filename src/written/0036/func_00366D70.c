#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0019A748(s32);
s128 func_001AD390(s128, s128, s128, s128);
void func_00243368(s32);
s32 func_00270608(s32, s32, f32);
void func_002C3A20(s32);
void func_002C3A60(s32);
s32 func_00366CD8(s128);
void func_00366F60(s32);

extern M2C_UNK D_00528560[];
extern M2C_UNK D_005285F0[];
extern M2C_UNK D_00528860[];

void func_00366D70(s32 arg0) {
    /* Matching device: materialize both points on the stack before the call. */
    volatile s128 first;
    volatile s128 second;

    s32 handle;

    func_002C3A20(1);
    func_002C3A60(1);
    func_0019A748(0);
    func_00243368(1);
    func_00366F60((s32) (void *)D_00528560);
    func_00366F60((s32) (void *)D_005285F0);
    if (func_00366CD8(M2C_FIELD(arg0, s128 *, 0xC0)) != 0) {
        first = vec_set(44.7f, 20.39f, -85.65f, 1.0f);
        second = vec_set(67.31f, 20.39f, -110.08f, 1.0f);
    } else {
        first = vec_set(26.93f, 14.79f, -78.86f, 1.0f);
        second = vec_set(52.18f, 14.79f, -109.08f, 1.0f);
    }

    handle = low_word(func_001AD390(M2C_FIELD((void *)D_00528860, s128 *, 0), first, second, vec_words(5, 0, 0, 0)));
    M2C_FIELD(arg0, s32 *, 0x7C) = handle;
    func_00270608(handle, 0, 0.9f);
    M2C_FIELD(arg0, s32 *, 0x84) = 0x32;
}
