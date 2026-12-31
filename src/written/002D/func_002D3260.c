#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_00194178(s128, f32);
void func_001942D8(f32, f32, s128, s32, s32, s32, s32, s32);
void func_00194508(s128, f32, f32);
void func_001945A0(s128);
void func_00194680(s128);
void func_00194948(s128, s32);
void fade_start(s32, s32, s128);
s32 func_001C9FC0(void);
s128 dvt_send_read_value(s128, s128, s128);
void window_close(void *);
s32 window_exists(s32);
s128 func_003022D0(s32, s32);
void func_00302458(s32);
s32 func_003028E8(s32);
void func_00302F18(s32);
f32 func_00302F28(s32);
s32 func_00302F38(s32);
s32 func_00302F58(s32);
void func_0032F078(void *);
s32 func_00333660(s32);

extern M2C_UNK D_005204D0[];
extern M2C_UNK D_005204E0[];
extern M2C_UNK D_005204F0[];
extern M2C_UNK D_00520500[];

s32 func_002D3260(s32 arg0) {
#ifdef VERSION_SCPS_15025
    f32 x;
    f32 origin_x;
    f32 y;
    f32 shift;
    s128 origin;
    s32 object;
    s32 result;
    u32 temp_v1;
    void *menu;
    s32 selected;
    s32 first, second;

    object = arg0;
    menu = M2C_FIELD(object, void **, 0x734) + 0x310;
    origin = dvt_send_read_value(M2C_FIELD((void *)D_005204D0, s128 *, 0), M2C_FIELD((void *)D_005204E0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    origin_x = low_float(origin);
    y = low_float(prot3w(origin));
    shift = func_00302F28(object);
    temp_v1 = M2C_FIELD(object, u32 *, 0x73C);
#else
    /* Matching device: x in f20 and origin_x in f21, not the other way round. */
    register f32 x __asm__("$f20");
    f32 origin_x;
    f32 y;
    f32 scale;
    s128 origin;
    s128 half, zeros, packed;
    s32 object;
    s32 result;
    u32 temp_v1;
    void *menu;
    s32 selected;
    s32 first, second;

    object = arg0;
    half = ppacw(0.5f, 0.5f);
    x = 0.0f;
    menu = M2C_FIELD(object, void **, 0x734) + 0x330;
    zeros = ppacw(x, x);
    packed = ppacwn(zeros, half);
    origin = dvt_send_read_value(M2C_FIELD((void *)D_005204D0, s128 *, 0), M2C_FIELD((void *)D_005204E0, s128 *, 0), packed);
    scale = low_float(dvt_send_read_value(M2C_FIELD((void *)D_005204F0, s128 *, 0), M2C_FIELD((void *)D_00520500, s128 *, 0), vec_set(1.0f, 1.0f, 1.0f, 1.0f)));
    origin_x = low_float(origin);
    y = low_float(prot3w(origin));
    temp_v1 = M2C_FIELD(object, u32 *, 0x73C);
#endif
    switch (temp_v1) {
    case 0:
        first = M2C_FIELD(object, s32 *, 0x3F0);
        second = M2C_FIELD(menu, s32 *, 0x10);
        func_001942D8((x = origin_x + BY_VERSION(x, shift)), y, func_003022D0(first, second), 0, 7, 0, 9, BY_VERSION(0, 1));
        func_00194948(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)), 0x67);
        func_00194680(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)));
#ifndef VERSION_SCPS_15025
        func_00194178(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)), scale);
#endif
        M2C_FIELD(object, u32 *, 0x73C) = 1U;
        goto update;
    case 1:
        x = BY_VERSION(origin_x, origin_x + shift);
    update:
        result = func_003028E8(object);
        selected = func_00302F58(object);
        func_00194508(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)), x, y);
        if (selected >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)));
            func_001942D8(x, y, func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), selected), 0, 7, 0, 9, BY_VERSION(0, 1));
            func_00194680(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), selected));
#ifndef VERSION_SCPS_15025
            func_00194178(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), selected), scale);
#endif
            func_00194948(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), selected), 0x67);
            M2C_FIELD(menu, s32 *, 0x10) = selected;
        } else if (selected == -2) {
            func_001945A0(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)));
        }
        if (result >= 0) {
            func_001945A0(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)));
            func_00302458(object);
            M2C_FIELD(menu, s32 *, 0x14) = 0;
            M2C_FIELD(object, u32 *, 0x73C) = 2U;
        } else if (func_00333660(0x9000) != 0) {
            func_001945A0(func_003022D0(M2C_FIELD(object, s32 *, 0x3F0), M2C_FIELD(menu, s32 *, 0x10)));
            func_00302458(object);
            M2C_FIELD(object, u32 *, 0x73C) = 2U;
            M2C_FIELD(menu, s32 *, 0x14) = 1;
        }
        break;
    case 2:
        func_00302F18(object);
        if (window_exists((s32) menu) != 0) {
            window_close(menu);
        }
        M2C_FIELD(object, u32 *, 0x73C) = 3U;
        break;
    case 3:
        func_003028E8(object);
        if (func_00302F38(object) == 0) {
            break;
        }
        if (M2C_FIELD(menu, s32 *, 0x14) != 0) {
            return 1;
        }
        M2C_FIELD(object, u32 *, 0x73C) = 4U;
        break;
    case 4:
        fade_start(0xA, 0x46, (s128) 0);
        M2C_FIELD(object, s32 *, 0x980) = 1;
        func_0032F078((void *) (object + 0x3C0));
        M2C_FIELD(object, u32 *, 0x73C) = 5U;
        break;
    case 5:
        if (func_001C9FC0() != 0) {
            M2C_FIELD(object, u32 *, 0x73C) = 6U;
        }
        break;
    case 6:
        M2C_FIELD(object, s32 *, 0x984) = (s32) M2C_FIELD(menu, s32 *, 0x10);
        return 1;
    }
    return 0;
}
