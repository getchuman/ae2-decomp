#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
#include "game.h"
void func_00223840(s32, s32);
s32 window_exists(Handle *);
void func_0026B408(Handle *, s128);
void func_0026A918(Handle *, s32, s128);
void func_0025E920(s32);
void func_00192E70(s32);
Handle sprite_window_make(s32, s32, s32, s32, s32);
void sprite_window_set_color(Handle *, s128);
void sprite_window_set_place(Handle *, s128);
void func_0026B508(Handle *);
void func_0026B490(Handle *);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
void func_0026AA20(Handle *, s128);
void func_0026A8B0(Handle *, s128);
void func_0025E950(s32, s32);
extern M2C_UNK D_0048D7F0[];
extern M2C_UNK D_0048D800[];
extern M2C_UNK D_00535720[];
extern M2C_UNK D_0048D810[];
extern M2C_UNK D_0048D820[];
void func_0025E960(s32 arg0, s32 arg1) {
    func_00223840(0, 0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x9999) {
        if (window_exists((Handle *) (arg0 + 0x40)) != 0) {
            func_0026B408((Handle *) (arg0 + 0x40), M2C_FIELD((void *)D_0048D7F0, s128 *, 0));
            func_0026A918((Handle *) (arg0 + 0x40), 3, M2C_FIELD((void *)D_0048D800, s128 *, 0));
        }
    }
    if (arg1 == 0x9999) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0x999D) {
            func_0025E920(arg0);
        }
        func_00192E70(0x1E);
        {
            Handle h_ = sprite_window_make((s32) (void *)D_00535720, 0, 0, 0xFF, 0xFF);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x40) = a_;
            M2C_FIELD(arg0, s64 *, 0x48) = b_;
        }
        sprite_window_set_color((Handle *) (arg0 + 0x40), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite_window_set_place((Handle *) (arg0 + 0x40), vec_set(0.5f, 2.0f, 0.5f, 0.5f));
        func_0026B508((Handle *) (arg0 + 0x40));
        func_0026B490((Handle *) (arg0 + 0x40));
        func_0026A918((Handle *) (arg0 + 0x40), 0, vec_set((D_003B20A0.frame % 360U) * 3.1415926f * 0.0055555553f + 6.2831841f, 0.0f, 0.0f, 0.0f));
        func_0026A918((Handle *) (arg0 + 0x40), 1, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        func_0026B578((Handle *) (arg0 + 0x40), vec_set(15.0f, 15.0f, 5.0f, 5.0f));
        func_0026B5F8((Handle *) (arg0 + 0x40), vec_set(1.0f, 1.0f, 1.0f, 1.0f));
        sprite_window_set_color((Handle *) (arg0 + 0x40), vec_set(128.0f, 128.0f, 255.0f, 0.0f));
        func_0026AA20((Handle *) (arg0 + 0x40), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_0026A8B0((Handle *) (arg0 + 0x40), vec_set(0.023436f, 0.020925f, 0.0f, 0.0f));
        if (window_exists((Handle *) (arg0 + 0x40)) == 1) {
            func_0026B408((Handle *) (arg0 + 0x40), M2C_FIELD((void *)D_0048D810, s128 *, 0));
            func_0026A918((Handle *) (arg0 + 0x40), 3, M2C_FIELD((void *)D_0048D820, s128 *, 0));
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_0025E950(arg0, 0x64);
}
