#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_0026A348(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A918(s32, s32, s128);
void func_0026A688(s32, s128);
void func_0026CF28(s32);
s32 WinKill(s32);
typedef struct { s64 a[2]; } Pair;

void func_0026D1B8(s32 arg0, Pair arg1) {
    if ((++M2C_FIELD(arg0, s32 *, 0xC)) == 7) {
        func_0026A348(arg0 + 0x20, vec_set(0.0f, 0.005f, 0.0f, 0.0f));
        sprite_window_set_color(arg0 + 0x20, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
        func_0026AA20(arg0 + 0x20, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES(0x28)) {
        func_0026A918(arg0 + 0x20, 3, vec_set(20.0f, 0.1f, 0.0f, 0.0f));
        func_0026AA20(arg0 + 0x20, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026A688(arg0 + 0x20, vec_set(0.3f, 0.3f, 0.3f, 0.3f));
    }
    func_0026CF28(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xC) == EUROPE(0x50, 0x44))
        WinKill((s32) (&arg1));
}
