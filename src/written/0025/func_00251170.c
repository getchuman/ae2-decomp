#include "handle.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s128 dvt_send_read_value(s128, s128, s128);
void *func_00224510(s32);
s32 window_exists(Handle *);
void func_0024D570(s32, s32, s32);
#ifdef VERSION_SCPS_15025
void func_0026A390(Handle *, s32);
#define func_0026A3F8 func_0026A390
#else
void func_0026A3F8(Handle *, s32);
#endif
void sprite_window_set_place(Handle *, s128);
void func_0026B408(Handle *, s128);
void func_0026B508(Handle *);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
void func_0026CA10(Handle *, s128);
void func_0026CA50(Handle *, f32);
void timer_window_set_time(Handle *, f32);
void func_0026CBA8(Handle *, s32);
void func_0026CBF0(Handle *, f32);
void func_0026CC30(Handle *);
void timer_window_kill(Handle *);

extern M2C_UNK D_0051B040[];
extern M2C_UNK D_0051B050[];
extern M2C_UNK D_0051B060[];
extern M2C_UNK D_0051B070[];
extern M2C_UNK D_0051B080[];
extern M2C_UNK D_0051B090[];
extern void *D_0053564C;

Handle sprite_window_make_picture(void *);
Handle timer_window_make(void);

void func_00251170(void *arg0) {
    f32 scale;
    Handle *primary;

    primary = arg0 + 0x3AD40;
    if (window_exists(primary) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3AD60) = 1;
        scale = 0.016666666f;
        timer_window_kill(primary);
        func_0024D570(M2C_FIELD(D_0053564C, s32 *, BY_VERSION(0x438, 0x428)), M2C_FIELD(D_0053564C, s32 *, BY_VERSION(0x43C, 0x42C)), M2C_FIELD(arg0, s32 *, 0x3A754));
        M2C_FIELD(arg0, Handle *, 0x3AD40) = timer_window_make();
        func_0026CBA8(primary, 2);
        func_0026CC30(primary);
        func_0026CA10(primary, vec_set(0.15f, 0.4f, 0.0f, 0.0f));
        func_0026CA50(primary, 1.24f);
        func_0026CBF0(primary, 0.066f);
        timer_window_set_time(primary, (f32) M2C_FIELD(arg0, s32 *, 0x3A754) * scale);
        M2C_FIELD(arg0, Handle *, 0x3AD50) = sprite_window_make_picture(func_00224510(BY_VERSION(0x4A, 0x49)));
        sprite_window_set_place((Handle *)(arg0 + 0x3AD50), vec_set(0.5f, 0.2f, 0.0f, 0.0f));
        func_0026B508((Handle *)(arg0 + 0x3AD50));
        sprite_window_set_place((Handle *)(arg0 + 0x3AD50), dvt_send_read_value(M2C_FIELD((void *)D_0051B040, s128 *, 0), M2C_FIELD((void *)D_0051B050, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
        func_0026B408((Handle *)(arg0 + 0x3AD50), dvt_send_read_value(M2C_FIELD((void *)D_0051B060, s128 *, 0), M2C_FIELD((void *)D_0051B070, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
        func_0026B578((Handle *)(arg0 + 0x3AD50), vec_set(7.0f, 0.0f, 0.0f, 0.0f));
        func_0026B5F8((Handle *)(arg0 + 0x3AD50), dvt_send_read_value(M2C_FIELD((void *)D_0051B080, s128 *, 0), M2C_FIELD((void *)D_0051B090, s128 *, 0), vec_set(2.0f, 2.0f, 0.0f, 0.0f)));
        func_0026A3F8((Handle *)(arg0 + 0x3AD50), 1);
    }
}
