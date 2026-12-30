#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, s64);
void func_0029BC90(s32, s32, f32, s32);
s32 func_002A2A88(s32, s32);
s32 func_002C3258(s32);
void func_002C49A8(s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
void func_002CE9B0(s32);
void func_002CEE10(s32);
void func_002CEF78(s32);
void func_002CF108(s32, s32);

extern M2C_UNK D_004D5E80[];

void func_002CDD50(s32 self) {
    s128 groundHit;
    s128 groundNormal;
    s128 hit;
    s128 normal;
    f32 height;
    s128 offset;
    s32 state;

    if (func_001D3CE0(vec_add(M2C_FIELD(self, s128 *, 0x230), vec_set(0.0f, 40.0f, 0.0f, 0.0f)),
                      vec_add(M2C_FIELD(self, s128 *, 0x230), vec_set(0.0f, -0.49999998f, 0.0f, 0.0f)),
                      (s32) &groundHit, (s32) &groundNormal, 7, (u32)self) == 0) {
        M2C_FIELD(self, f32 *, 0x254) -= 0.1f;
    } else {
        M2C_FIELD(self, f32 *, 0x254) = 0.0f;
    }
    height = M2C_FIELD(self, f32 *, 0x234);
    if (height < -500.0f) {
        func_002A2A88(0, 0);
        func_002C49A8(self);
        return;
    }

    state = M2C_FIELD(self, s32 *, 0x1F0);
    if (M2C_FIELD(self, s32 *, 0x5C) == 0) {
        if (state == 2 && M2C_FIELD(self, s8 *, 0x200) != 0) {
            func_002C5DE0(self, (s32)D_004D5E80, 0, 0, 0, 1.0f);
        }
        M2C_FIELD(self, f32 *, 0x250) *= 0.5f;
        M2C_FIELD(self, f32 *, 0x258) *= 0.5f;
        return;
    }

    if (state == 1) {
        if (M2C_FIELD(self, s8 *, 0x200) != 0) {
            func_002C5DE0(self, (s32)D_004D5E80, 3, 0, 0, 1.0f);
        }
        if ((s32)M2C_FIELD(self, f32 *, 0x208) == 0x31) {
            func_002CF108(self, 0);
            func_002CF108(self, 1);
        }
    } else if (state == 5) {
        func_002CEE10(self);
    } else if (state == 6) {
        func_002CEF78(self);
    } else if (state == 7) {
        M2C_FIELD(self, s128 *, 0x250) = vec_scale(M2C_FIELD(self, s128 *, 0x250), 0.8f);
        if (M2C_FIELD(self, s8 *, 0x200) != 0) {
            offset = vec_set(0.0f, 10.0f, 0.0f, 0.0f);
            if (func_001D3CE0(vec_add(M2C_FIELD(self, s128 *, 0x230), offset),
                              vec_add(M2C_FIELD(M2C_FIELD(self, void **, 0x54), s128 *, 0x10), offset),
                              (s32)&hit, (s32)&normal, 7, (u32)self) == 0) {
                M2C_FIELD(self, s128 *, 0x230) = M2C_FIELD(M2C_FIELD(self, void **, 0x54), s128 *, 0x10);
            }
            M2C_FIELD(self, f32 *, 0x250) = M2C_FIELD(self, f32 *, 0x258) = 0.0f;
            M2C_FIELD(self, f32 *, 0x234) = height;
            func_002C5DE0(self, (s32)D_004D5E80, 3, 0, 0, 1.0f);
            func_0029BC90(func_002C3258(0), 0xEB, 0.25f, 5);
        }
    } else {
        func_002CE9B0(self);
    }
    mat_identity((void *)(self + 0x2A0));
}
