#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
void func_0026A4C0(s32, s32, s32, s32, s32);
void sprite_window_set_texture(s32, s32);

void func_0026B918(Handle handle, void *arg1) {
    window_exists((s32) &handle);
    sprite_window_set_texture((s32) &handle, M2C_FIELD(arg1, s32 *, 0));
    func_0026A4C0((s32) &handle, (s32) M2C_FIELD(arg1, u16 *, 4), (s32) M2C_FIELD(arg1, u16 *, 6), (s32) M2C_FIELD(arg1, u16 *, 8), (s32) M2C_FIELD(arg1, u16 *, 0xA));
}
