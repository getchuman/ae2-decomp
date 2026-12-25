#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
f32 func_001A2C40(f32);
s128 func_001B79C0(s32);
s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
void func_0029BDD8(void *, s32, s32, s32, f32);
s32 func_002C3258(s32);
s32 func_002C3C30(void);
void func_002C5F90(s32, s128, f32);
void func_002CF108(s32, s32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520080[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s8 D_00535959;
s32 func_002C5DE0(s32, s32, s32, s32, s32, f32);
extern s32 D_003E01C4[];
extern s128 D_004D5310[];
extern s128 D_004D5320[];
#define Fb(p, off) M2C_FIELD(p, s8 *, off)

void func_002CE9B0(s32 arg0) {
    s32 side;
    s32 *slot;
    f32 way, part;
    VecUnion dot;

    if (D_00535940 > 0.0f) {
        side = -1;
        if (M2C_FIELD(arg0, s32 *, 0x1F0) != 4) {
            func_002C5DE0(arg0, (s32) D_004D5E80, 4, 0, 0x14, 3.0f);
        }
        func_002C5F90(arg0, vec_normalize(D_004D5310[0]), 0.069813163f);
        {
            s128 word = vec_dot(M2C_FIELD(arg0, s128 *, 0x280), M2C_FIELD(arg0, s128 *, 0x290));
            part = M2C_FIELD(arg0, f32 *, 0x208);
            dot.v = word;
        }
        if (part >= 16.0f && part < 72.0f) {
            part -= 16.0f;
            part *= 0.017857142f;
            way = func_001A2C40(part * 3.1415926f + -1.5707963f);
            if (part > 0.9f && M2C_FIELD(arg0, s8 *, 0x55E) == 0) {
                side = 0;
            }
        } else if (part >= 88.0f && part < 144.0f) {
            part -= 88.0f;
            part *= 0.017857142f;
            way = func_001A2C40(part * 3.1415926f + -1.5707963f);
            if (part > 0.9f && M2C_FIELD(arg0, s8 *, 0x55E) == 0) {
                side = 1;
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0x55E) = 0;
            way = 0.0f;
        }
        if (side >= 0) {
            func_002CF108(arg0, side);
            M2C_FIELD(arg0, s8 *, 0x55E) = 1;
        }
        M2C_FIELD(arg0, s128 *, 0x250) = vec_scale(M2C_FIELD(arg0, s128 *, 0x280), way * 1.1f);
    } else {
        M2C_FIELD(arg0, f32 *, 0x250) *= 0.8f;
        M2C_FIELD(arg0, f32 *, 0x258) *= 0.8f;
        func_002C5F90(arg0, M2C_FIELD(arg0, s128 *, 0x280), 0.0f);
        M2C_FIELD(arg0, s8 *, 0x55E) = 0;
        func_002C5DE0(arg0, (s32) D_004D5E80, 3, 0, 0xE, 1.0f);
    }
    if (D_00535944 > 0.9f && D_00535959 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1F0) != 5) {
            func_002C5DE0(arg0, (s32) D_004D5E80, 5, 1, 8, 2.0f);
            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s128 *, 0x20) = vec_normalize(D_004D5320[0]);
            func_001C4CE8(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0) = func_001C4A90(6, 4, (s32) D_00520080), vec_words(0xC8, 0x32, 0x6E, 0x82), vec_words(0x96, 0x1E, 0x32, 0x5A));
            slot = M2C_FIELD(arg0, s32 **, 0x54);
            slot[12] = 1;
            slot[13] = 1;
            func_0029BDD8(func_002C3258(0), 0xED, 1, 4, 1.1f);
            func_002C3C30();
        }
    }
    if ((D_003E01C4[0] & 4) && M2C_FIELD(arg0, s32 *, 0x1F0) != 6) {
        func_002C5DE0(arg0, (s32) D_004D5E80, 6, 1, 5, 1.6f);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s128 *, 0x20) = M2C_FIELD(arg0, s128 *, 0x280);
        func_001C4CE8(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0) = func_001C4A90(6, 4, (s32) D_00520080), vec_words(0xC8, 0x32, 0x6E, 0x82), vec_words(0x96, 0x1E, 0x32, 0x5A));
        slot = M2C_FIELD(arg0, s32 **, 0x54);
        slot[12] = 1;
        slot[13] = 1;
        slot[14] = 1;
        slot[15] = 1;
        func_001B79C0(0x27);
        func_0029BDD8(func_002C3258(0), 0xED, 1, 4, 1.1f);
        func_002C3C30();
    }
}
