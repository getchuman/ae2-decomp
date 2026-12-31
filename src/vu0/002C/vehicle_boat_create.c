#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "game.h"

s32 heap_alloc(s32, s32 *, s32);
void vehicle_set_motion(s32, s32 *, s32, s32, s32, f32);
s32 model_find(s128);
typedef union {
    s128 v;
    f32 f[4];
} Vector;
extern s32 D_0053479C;
extern s32 D_003B2118[], D_0051FE50[];
extern ScriptValue D_004D5D80;
extern Vector D_0051FE80[], D_0051FE90[], D_0051FE60[], D_0051FE70[];
extern s32 D_004D5D90[];

void vehicle_boat_create(s32 self) {
    M2C_FIELD(self, s32 *, 0x54) = heap_alloc(0x40, D_0051FE50, D_0053479C);
    M2C_FIELD(self, s32 *, 0x22C) = model_find(D_004D5D80.q);
    vehicle_set_motion(self, D_004D5D90, 0, 1, 0, 1.0f);
    M2C_FIELD(self, f32 *, 0x598) = 0.0f;
    M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), f32 *, 0x28) = 0.0f;
    M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), f32 *, 0x2C) = 0.0f;
    M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), f32 *, 0x30) = 0.0f;
    M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), f32 *, 0x34) = 0.0f;
    M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), f32 *, 0x38) = 0.0f;
    if (D_003B2118[0] == 0x14) {
        M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), Vector *, 0x10).v = D_0051FE60[0].v;
        M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), Vector *, 0).v = D_0051FE70[0].v;
    } else {
        M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), Vector *, 0x10).v = D_0051FE80[0].v;
        M2C_FIELD(M2C_FIELD(self, s32 *, 0x54), Vector *, 0).v = D_0051FE90[0].v;
    }
}
