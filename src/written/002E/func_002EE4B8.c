#include "common.h"
#include "m2c_macros.h"

void func_00345208(s32, s32, s32, f32);
s32 func_00345888(s128);
void func_00345B60(s32);
void func_00345C60(s32, s32);
void func_00345D00(s32);
s32 func_0035DEF8(s128);
typedef struct {
    u8 pad0[0x3D0];
    s128 name;
    s32 handles[4];
    s32 effects[24];
    s32 starts[4];
    s32 time;
} Actor;

void func_002EE4B8(s32 arg0, Actor *self, s32 slot) {
    if (self->handles[slot] >= 0) {
        func_00345B60(self->handles[slot]);
    }
    self->handles[slot] = func_00345888(self->name);
    self->effects[slot] = func_0035DEF8(self->name);
    func_00345C60(self->handles[slot], 2);
    func_00345D00(self->handles[slot]);
    func_00345208(self->handles[slot], 0, 1, 1.0f);
    self->starts[slot] = self->time;
}
