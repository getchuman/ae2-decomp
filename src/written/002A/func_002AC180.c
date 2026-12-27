#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

void func_00194508(s128, f32, f32);
void func_001945A0(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, u32, s32);
void func_00194930(s128, f32);
s32 func_00224820(s128, s128, s32, s32, s128, s32, f32);

typedef struct { u8 p0[0x60]; s32 f60; s32 f64; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s32 D_00535970;
extern f32 D_005366B0;
extern f32 D_005366B4;

void func_002AC180(s32 arg0) {
    /* Matching device: keep the decay factor and the resulting value in f3 and f2. */
    register f32 decay __asm__("$f3");
    f32 scale;
    f32 product;
    f32 start;
    f32 value;
    f32 timer;
    f32 remaining;
    f32 offset;
    register f32 next __asm__("$f2");
    f32 size;
    s32 obj;
    s32 phase;

    obj = arg0;
    if ((D_003B20A0.f60 == 0) && (phase = M2C_FIELD(obj, s32 *, 0xA78), (phase != 0))) {
        if (!(D_003B20A0.f64 & 1)) {
            switch (phase) {
            case 1:
                timer = M2C_MEMBER(obj, f32 *, 0xA7C) - 1.0f;
                M2C_MEMBER(obj, f32 *, 0xA7C) = timer;
                if (timer <= 0.0f) {
                    phase += 1;
                    func_00194860(M2C_FIELD(obj, s128 *, 0xA80), 0, 7);
                    func_001948F8(M2C_FIELD(obj, s128 *, 0xA80), 1, 0);
                    M2C_MEMBER(obj, f32 *, 0xA7C) = 1.0f;
                }
                break;
            case 2:
                value = M2C_MEMBER(obj, f32 *, 0xA7C);
                decay = 0.6f;
                scale = 0.33f;
                start = 0.145f;
                /* Load the starting offset before multiplying by the scale. */
                __asm__ volatile("" : "+f"(scale) : "f"(start));
                next = value * decay;
                product = scale * value;
                D_005366B4 = 1.0f;
                D_005366B0 = start - product;
                M2C_MEMBER(obj, f32 *, 0xA7C) = next;
                if (next < 0.01f) {
                    M2C_MEMBER(obj, f32 *, 0xA7C) = 1.5f;
                    phase += 1;
                    func_00194860(M2C_FIELD(obj, s128 *, 0xA80), 1, 1);
                    func_001948F8(M2C_FIELD(obj, s128 *, 0xA80), 0, 7);
                    D_005366B4 = 1.5f;
                }
                break;
            case 3:
                size = D_005366B4 * 0.8f;
                D_005366B4 = size;
                if (size < 0.7f) {
                    phase += 1;
                    func_00194860(M2C_FIELD(obj, s128 *, 0xA80), 0, 7);
                    func_001948F8(M2C_FIELD(obj, s128 *, 0xA80), 1, 0);
                }
                break;
            case 4:
                size = D_005366B4 + 0.07f;
                D_005366B4 = size;
                if (size >= 1.0f) {
                    size = 1.0f;
                    D_005366B4 = 1.0f;
                    phase += 1;
                    M2C_MEMBER(obj, f32 *, 0xA7C) = 160.0f;
                }
                break;
            case 5:
                remaining = M2C_MEMBER(obj, f32 *, 0xA7C) - 1.0f;
                M2C_MEMBER(obj, f32 *, 0xA7C) = remaining;
                if (remaining <= 0.0f) {
                    func_001945A0(M2C_FIELD(obj, s128 *, 0xA80));
                    M2C_FIELD(obj, s32 *, 0xA78) = 0;
                    return;
                }
                break;
            }
        }
        func_00194930(M2C_FIELD(obj, s128 *, 0xA80), float_max(D_005366B4, 0.01f));
        offset = (0.0225f - (D_005366B4 * 0.0225f * 0.85f)) * 3.0f;
        func_00194508(M2C_FIELD(obj, s128 *, 0xA80), D_005366B0 + offset, offset + 0.4f);
        if (D_00535970 >= 0) {
            func_00224820(vec_set(D_005366B0 - 0.045f, 0.44999996f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), D_00535970, 0x1E, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1, 0.0f);
        }
        M2C_FIELD(obj, s32 *, 0xA78) = phase;
    }
}
