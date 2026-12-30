#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001B79C0(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_002711C0(void);
s32 func_002812C0(s128, s128, s128, f32);
void func_002871C0(void *);
s32 func_002C3258(s32);
extern s128 D_0051E600[], D_0051E610[];

typedef struct {
    s128 pos, move;
} Ray;

void func_0028AC70(void *self) {
    Ray ray;
    s128 hit[1];
    s128 normal[1];
    s32 kind;
    s32 left;
    s32 all;

    if (M2C_FIELD(func_002C3258(0), s32 *, 0x364) == 0x30) {
        return;
    }
    ray.pos = M2C_FIELD(self, s128 *, 0x330);
    ray.move = M2C_FIELD(self, s128 *, 0x3F0);
    left = M2C_FIELD(self, s32 *, 0x2E4);
    all = M2C_FIELD(self, s32 *, 0x2E0);
    if (left == all && func_002711C0() == 0) {
        func_002812C0(D_0051E600[0], ray.pos, M2C_FIELD(self, s128 *, 0x20), 2.0f);
    }
    kind = func_001D3CE0(ray.pos, vec_add(ray.pos, ray.move), (s32)hit, (s32)normal, 7, 0);
    if (kind == 1) {
        hit[0] = ray.pos;
        normal[0] = M2C_FIELD(self, s128 *, 0x20);
    }
    if (kind != 0) {
        func_002812C0(D_0051E610[0], hit[0], normal[0], 0.6f);
        func_002871C0(self);
        func_001B79C0(0x21A3);
        return;
    }
    M2C_FIELD(self, f32 *, 0x2F0) = 2.0f;
    M2C_FIELD(self, s32 *, 0x2E4) -= 1;
    if (M2C_FIELD(self, s32 *, 0x2E4) <= 0) {
        func_002871C0(self);
        return;
    }
    M2C_FIELD(self, s128 *, 0x330) = vec_add_xyz(ray.pos, ray.move);
    M2C_FIELD(self, s128 *, 0x3F0) = ray.move;
}
