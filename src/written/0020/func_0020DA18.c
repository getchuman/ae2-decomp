#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "vu0.h"

void func_00221A20(s32, s32);
void func_0020D950(s32);
void func_00222240(s32, void *);
void func_0020D330(f32, f32);
void func_0020D310(s32);
void func_00229608(void);
void func_0020C920(s32, s128);
extern u8 D_003EE4F0[];
extern Handle D_00513510[];
extern f32 D_00535250;

void func_0020DA18(s32 arg0) {
    s32 g = (s32) D_003EE4F0;
    func_00221A20(g, 0x1F0);
    M2C_FIELD(g, f32 *, 0) = 0.0f;
    /* Match the order of the initial stores before vector setup. */
    M2C_FIELD(g, volatile f32 *, 4) = 0.0f;
    M2C_FIELD(g, s32 *, 0x124) = arg0;
    M2C_FIELD(g, s16 *, 0x120) = 0;
    M2C_FIELD(g, s128 *, 0x40) = vec_set(M2C_FIELD(g, f32 *, 4), M2C_FIELD(g, f32 *, 4), M2C_FIELD(g, f32 *, 4), 1.0f);
    M2C_FIELD(g, s128 *, 0x50) = vec_set(M2C_FIELD(g, f32 *, 4), M2C_FIELD(g, f32 *, 4), M2C_FIELD(g, f32 *, 4), 1.0f);
    M2C_FIELD(g, s128 *, 0x60) = vec_set(M2C_FIELD(g, f32 *, 4), M2C_FIELD(g, f32 *, 4), M2C_FIELD(g, f32 *, 4), 1.0f);
    func_0020D950(g);
    { Handle h = D_00513510[0]; func_00222240(M2C_FIELD(g, s32 *, 0x70), &h); }
    mat_set_scale((void *) (g + 0xD0), 1.0f);
    func_0020D330(320.0f, 240.0f);
    func_0020D310(0);
    M2C_FIELD(g, s128 *, 0x90) = vec_set(3.699997f, 1.399998f, 2.599998f, -0.900001f);
    M2C_FIELD(g, s128 *, 0xA0) = vec_set(0.499996f, 0.399999f, 0.4f, 1.0f);
    M2C_FIELD(g, s128 *, 0xB0) = vec_set(0.4f, 0.4f, 0.4f, 1.0f);
    func_00229608();
    func_0020C920(0x20, vec_words(1, 0, 0, 0));
    M2C_FIELD(g, f32 *, 0x114) = D_00535250;
}
