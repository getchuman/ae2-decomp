#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

s32 func_00249260(s32, s32);
s32 WinGetPriority(s32);
Handle timer_window_make(void);
void func_0026CBA8(void *, s32);
void timer_window_set_time(s32, f32);
void func_0026CC30(s32);
Handle sprite_window_make(s32, s32, s32, s32, s32);
void func_0026ABF8(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B578(s32, s128);
void sprite_window_set_depth(s32, f32);
Handle sprite_window_make_picture(void *);
void *func_00224510(s32);
typedef struct { s8 a[0x30]; s32 b[0x5C]; Handle at1A0[6]; Handle at200[6]; s8 c[0x10]; Handle at270[6]; Handle at2D0[6]; Handle at330[6]; } Obj;
typedef struct { f32 f[60]; } Gf;
/* D_003B20A0 */ extern s8 D_0051BC10[];

#ifdef VERSION_SCPS_15025
extern s8 D_JP_004F7470[];
#endif
void func_0025F160(Obj *arg0) {
    Handle s, h;
    f32 z;
    s32 i;
    func_00249260((s32) &s, (s32) arg0 + 0x30);
    z = 0x10001 - WinGetPriority((s32) &s);
    for (i = 0; i < 6; i++) {
        h = arg0->at1A0[i] = timer_window_make();
        func_0026CBA8(&h, 3);
        timer_window_set_time((s32) &h, 0.0f);
        func_0026CC30((s32) &h);
        h = arg0->at200[i] = timer_window_make();
        func_0026CBA8(&h, 3);
        timer_window_set_time((s32) &h, 555.0f);
        func_0026CC30((s32) &h);
        arg0->at270[i] = sprite_window_make((s32) D_0051BC10, 0, 0, 0x130, 0x40);
        func_0026ABF8((s32) &arg0->at270[i], vec_unit_w());
        sprite_window_set_color((s32) &arg0->at270[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20((s32) &arg0->at270[i], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        { Gf *g_ = (Gf *) &D_003B20A0;
        func_0026B578((s32) &arg0->at270[i], vec_set(1.0f / g_->f[49], 1.0f, 0.0f, 0.0f)); }
        sprite_window_set_depth((s32) &arg0->at270[i], z - 2.0f);
        arg0->at2D0[i] = BY_VERSION(sprite_window_make_picture(func_00224510(0x4A)), sprite_window_make((s32) D_JP_004F7470, 0, 0, 0x50, 0x18));
        arg0->at330[i] = BY_VERSION(sprite_window_make_picture(func_00224510(0x4B)), sprite_window_make((s32) D_JP_004F7470, 0, 0x18, 0x50, 0x18));
        sprite_window_set_depth((s32) &arg0->at2D0[i], z - 4.0f);
        sprite_window_set_depth((s32) &arg0->at330[i], z - 4.0f);
    }
}
