#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

s128 dvt_send_read_value(s128, s128, s128);
s128 func_0023A750(s32);
s32 WinGetLocalMem(s32);
s32 sprite_window_make(s32, s32, s32, s32, s32, s32, ...);
void window_kill(s32);
void sprite_window_set_place(s32, s128);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
void sprite_window_set_depth(s32, f32);
void func_0026B6B8(s32, s32);

extern M2C_UNK D_00519340[];
extern M2C_UNK D_00519530[];
extern M2C_UNK D_00519540[];

void func_0023AF50(s32 arg0) {
    Pair64 handle;
    s128 position;
    volatile union { s32 value; u8 byte[4]; } sp10;
    union { s128 v; u16 h[8]; } sp20;
    Pair64 result;
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = WinGetLocalMem(arg0 + 0x10);
    temp_s1 = temp_v0 + 0x1060;
    window_kill(temp_s1);
    sp10.value = M2C_FIELD(temp_v0, s32 *, 0x1050);
    sp20.v = func_0023A750(sp10.byte[0]);
    sprite_window_make((s32)&result, (s32)D_00519340, sp20.h[0], sp20.h[2], sp20.h[4], sp20.h[6]);
    handle = result;
    M2C_FIELD(temp_s1, s64 *, 0) = handle.a;
    M2C_FIELD(temp_v0, s64 *, 0x1068) = handle.b;
    position = dvt_send_read_value(M2C_FIELD((void *)D_00519530, s128 *, 0), M2C_FIELD((void *)D_00519540, s128 *, 0), vec_unit_w());
    sprite_window_set_place((s32) &handle, vec_add((s128)0, position));
    sprite_window_set_depth((s32) &handle, 20.0f);
    func_0026B6B8((s32) &handle, 0x42);
    func_0026B578((s32) &handle, vec_unit_w());
    func_0026B5F8((s32) &handle, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
}
