#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

void func_00194508(s128, f32, f32);
void func_001945A0(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, u32, s32);
void func_00194930(s128, f32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);

extern s32 D_00535970;
#ifdef VERSION_SCPS_15025
extern s32 D_005366AC;
#endif
extern f32 D_005366B0;
extern f32 D_005366B4;

void player_getyou_name_draw(s32 arg0) {
    f32 value;
    f32 decay;
    f32 scale;
    f32 start;
    f32 timer;
    f32 remaining;
    f32 offset;
    f32 size;
    s32 obj;
    s32 phase;

    obj = arg0;
    if ((D_003B20A0.unk60 == 0) && (phase = M2C_FIELD(obj, s32 *, 0xA78), (phase != 0))) {
#ifdef VERSION_SCPS_15025
        f32 gap = D_005366AC * 0.045f;

#endif
        if (!(D_003B20A0.pause & 1)) {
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
#ifdef VERSION_SCPS_15025
                decay = 0.6f;
                scale = gap;
                start = 0.135f;
#else
                decay = 0.6f;
                scale = 0.33f;
                start = 0.145f;
                /* Matching device: the four values are loaded before the first of them is used. */
                __asm__("" : "+f"(scale), "+f"(start) : "f"(value), "f"(decay));
#endif
                D_005366B4 = 1.0f;
                D_005366B0 = start - scale * value;
                value *= decay;
                M2C_MEMBER(obj, f32 *, 0xA7C) = value;
                if (value < 0.01f) {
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
                    M2C_MEMBER(obj, f32 *, 0xA7C) = (f32) FRAMES(160);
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
        func_00194930(M2C_FIELD(obj, s128 *, 0xA80), BY_VERSION(float_max(D_005366B4, 0.01f), D_005366B4 * 0.85f));
        offset = (0.0225f - (D_005366B4 * 0.0225f * 0.85f)) * 3.0f;
        func_00194508(M2C_FIELD(obj, s128 *, 0xA80), D_005366B0 + offset, offset + 0.4f);
        if (D_00535970 >= 0) {
            func_00224820(vec_set(D_005366B0 - BY_VERSION(0.045f, 0.035f), 0.44999996f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), D_00535970, 0x1E, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
        }
        M2C_FIELD(obj, s32 *, 0xA78) = phase;
    }
}
