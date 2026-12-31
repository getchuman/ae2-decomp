#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 WinGetLocalMem(s32);
void func_002694E8(s32);
s32 texture_find_text(s32);
s32 strcpy(s32, s32);
s32 strlen(s32);

void sprite_window_set_texture(Handle handle, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = WinGetLocalMem((s32) &handle);
    temp_s1 = temp_s0 + BY_VERSION(0x15C, 0x15A);
    strlen(arg1);
    strcpy(temp_s1, arg1);
    func_002694E8(temp_s0);
    M2C_FIELD(*(s128 *)temp_s0, s16 *, 0xC) = texture_find_text(temp_s1);
}
