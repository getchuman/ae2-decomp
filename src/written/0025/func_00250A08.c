#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

void *func_00224510(s32);
void func_002505F0(s32);
s128 sprite_window_set_color(s32, s128);
void func_0026A5B0(s32, s128, s32);
f32 func_0026A8B0(s32, s128);
void func_0026A918(s32, s32, s128);
typedef union { s64 l; f32 f[2]; } Half;
Handle sprite_window_make_picture(void *);
void func_0026B508(s32);
void sprite_window_set_depth(s32, f32);

typedef struct { f32 f0; f32 f4; f32 f8; u8 p0[0x4]; } T0048D2B0;
extern T0048D2B0 D_0048D2B0;
extern s32 D_004C4580[];

void func_00250A08(s32 arg0) {
    VecUnion position;
    s32 i, handle;
    Handle h;

    M2C_FIELD(arg0, s32 *, 0x3A804) = 0;
    for (i = 0; i < 5; i++) {
        func_002505F0(arg0 + 0x3A820 + i * 0x40);
    }
    h = sprite_window_make_picture(func_00224510(BY_VERSION(0x58, 0x57)));
    {
        s64 a = *(s64 *) &h, b = ((s64 *) &h)[1];
        M2C_FIELD(arg0, Half *, 0x3A810).l = a;
        M2C_FIELD(arg0, Half *, 0x3A818).l = b;
    }
    /* stored, but not read again */
    position.v = vec_set(D_0048D2B0.f0, D_0048D2B0.f4, 0.0f, 0.0f);
    {
        s128 size = vec_set(D_0048D2B0.f8, 0.0f, 0.0f, 0.0f);
        handle = arg0 + 0x3A810;
        func_0026A918(handle, 0, size);
    }
    sprite_window_set_color(handle, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(handle);
    sprite_window_set_depth(handle, 65530.0f);
    func_0026A8B0(handle, vec_set(0.015f, 0.015f, 0.0f, 0.0f));
    if (D_004C4580[0] == 2) {
        func_0026A5B0(handle, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 3);
    }
}
