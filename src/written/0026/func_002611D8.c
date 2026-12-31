#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "version.h"
void memory_clear(s32, s32);
void *func_00224510(s32);
s32 func_00260578(s32, s32, s32);
void func_00260F10(s32, s32);
void func_002610C0(s32, s128, s128);
void func_00261A78(s32, s32);
Handle sprite_window_make(s32, s32, s32, s32, s32);
void sprite_window_set_place(s32, s128);
void func_0026B408(s32, s128);
void func_0026B7B8(Handle, s32, s32);
void func_0026B918(s32, s32);
void func_0026CA10(s32, s128);
void func_0026CA50(s32, f32);
void timer_window_set_time(s32, f32);
void func_0026CBA8(s32, s32);
void func_0026CBF0(s32, f32);
void func_0026CC30(s32);
Handle timer_window_make(void);

extern M2C_UNK D_0051BFB0[];
extern M2C_UNK D_0051BFC0[];
extern M2C_UNK D_0051BFD0[];
extern M2C_UNK D_JP_004F7470[];
extern M2C_UNK D_0051BFE0[];
#define SHEET BY_VERSION(D_0051BFD0, D_JP_004F7470)
extern M2C_UNK D_0051BFF0[];
extern M2C_UNK D_0051C000[];
extern M2C_UNK D_0051C010[];
extern M2C_UNK D_0051C020[];
extern M2C_UNK D_0051C030[];

void func_002611D8(s32 arg0, s32 arg1) {
#ifndef VERSION_SCPS_15025
    u16 rect[8];
#endif
    Handle timer;
    VecUnion position;
    Handle icon;
    Handle first;
    Handle second;
#ifndef VERSION_SCPS_15025
    Handle third;
#endif
    Handle fourth;

    memory_clear(arg0, BY_VERSION(0x90, 0x80));
    M2C_FIELD(arg0, s128 *, 0) = ((VecUnion *) D_0051BFB0)->v;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    timer = timer_window_make();
    {
        /* matching device: the halves as members of a union, so that the loads for the next call stay behind them */
        s64 id = ((VecUnion *) &timer)->d[0];
        s64 index = ((VecUnion *) &timer)->d[1];

        ((VecUnion *) (arg0 + BY_VERSION(0x70, 0x60)))->d[1] = index;
        ((VecUnion *) (arg0 + BY_VERSION(0x70, 0x60)))->d[0] = id;
    }
    timer_window_set_time((arg0 + BY_VERSION(0x70, 0x60)), (f32) (func_00260578(arg1, M2C_FIELD(arg1, s32 *, BY_VERSION(0x438, 0x428)), M2C_FIELD(arg1, s32 *, BY_VERSION(0x43C, 0x42C))) + 1) * 0.016666666f);
    func_0026CBA8((arg0 + BY_VERSION(0x70, 0x60)), 1);
    func_0026CA10((arg0 + BY_VERSION(0x70, 0x60)), vec_set(0.11f, 0.58f, 0.0f, 0.0f));
    func_0026CA50((arg0 + BY_VERSION(0x70, 0x60)), 0.7f);
    func_0026CBF0((arg0 + BY_VERSION(0x70, 0x60)), 0.07f);
    func_0026CC30((arg0 + BY_VERSION(0x70, 0x60)));
    *(Handle *) &position = *(Handle *) D_0051BFC0;
    icon = sprite_window_make((s32) SHEET, 0, 0, 0x60, 0x60);
    copy_handle((arg0 + 0x20), &icon);
    func_0026B7B8(*(Handle *) (arg0 + 0x20), 5, 2);
    func_00260F10(arg0, (arg0 + 0x20));
    func_0026B408((arg0 + 0x20), position.v);
    first = sprite_window_make((s32) SHEET, 0, 0, 0xC0, 0x40);
    copy_handle((arg0 + 0x30), &first);
    func_0026B918((arg0 + 0x30), (s32) func_00224510(0x44));
    func_00260F10(arg0, (arg0 + 0x30));
    second = sprite_window_make((s32) SHEET, 0, 0, 0xC0, 0x40);
    copy_handle((arg0 + 0x40), &second);
    func_0026B918((arg0 + 0x40), (s32) func_00224510(0x45));
    func_00260F10(arg0, (arg0 + 0x40));
#ifndef VERSION_SCPS_15025
    func_002610C0((s32) &rect, M2C_MEMBER((void *)D_0051BFE0, s128 *, 0), M2C_MEMBER((void *)D_0051BFF0, s128 *, 0));
    third = sprite_window_make((s32) D_0051C000, rect[2], rect[3], rect[4], rect[5]);
    copy_handle((arg0 + 0x50), &third);
    func_00260F10(arg0, arg0 + 0x50);
#endif
    fourth = sprite_window_make((s32) SHEET, 0, 0, 0xC0, 0x40);
    copy_handle((arg0 + BY_VERSION(0x60, 0x50)), &fourth);
    func_0026B918((arg0 + BY_VERSION(0x60, 0x50)), (s32) func_00224510(BY_VERSION(0x47, 0x46)));
    func_00260F10(arg0, (arg0 + BY_VERSION(0x60, 0x50)));
    *(Handle *) &position = *(Handle *) BY_VERSION(D_0051C010, D_0051BFD0);
    sprite_window_set_place((arg0 + 0x30), vec_mul(position.v, vec_set(1.0f, 0.0f, 1.0f, 1.0f)));
    func_0026B408((arg0 + 0x30), position.v);
    *(Handle *) &position = *(Handle *) BY_VERSION(D_0051C020, D_0051BFE0);
    sprite_window_set_place((arg0 + 0x40), vec_mul(position.v, vec_set(1.0f, 0.0f, 1.0f, 1.0f)));
    func_0026B408((arg0 + 0x40), position.v);
    *(Handle *) &position = *(Handle *) BY_VERSION(D_0051C030, D_0051BFF0);
    sprite_window_set_place((arg0 + 0x50), vec_mul(position.v, vec_set(1.0f, 0.0f, 1.0f, 1.0f)));
    func_0026B408((arg0 + 0x50), position.v);
    func_00261A78(arg0, 0x64);
}
