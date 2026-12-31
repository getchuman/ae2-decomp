#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
#include "vu0.h"
#include "float_minmax.h"
#include "handle.h"
#include "version.h"

s128 func_0019B5B0(s32);
f32 func_0019B638(s32);
void debug_printf(s32, ...);
void func_0026A918(s32, s32, s128);
void func_0026AA20(s32, s128);
void func_0026B408(s32, s128);

extern M2C_UNK D_003E01C0[];
extern M2C_UNK D_00518190[];
extern M2C_UNK D_005181B0[];

void common_sprite_update(s32 arg0) {
    s32 temp_a0;
    s32 temp_s1;

    debug_printf((s32) (void *)D_00518190);
    temp_s1 = arg0 + 0x20;
    if (vec_equal(M2C_FIELD(arg0, s128 *, 0x40), M2C_FIELD((void *)D_005181B0, s128 *, 0)) != 0) {
        func_0026B408(temp_s1, M2C_FIELD(arg0, s128 *, 0x10));
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
            if ((temp_a0 >= 0) && ((func_0026AA20(temp_s1, func_0019B5B0(temp_a0)), func_0026A918(temp_s1, 1, ppacw_0b(ppacw_0b(func_0019B638(M2C_FIELD(arg0, s32 *, 0xC))))), M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1), (M2C_FIELD((void *)D_003E01C0, AnyField *, 0).uh != 0)) || (M2C_FIELD((void *)D_003E01C0, f32 *, 0x30) > 0.0f))) {
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
            }
        }
    }
}

s32 win_memory_checked(s32, s32, s32, s32);
s32 window_exists(s32);
Handle WinAllocLocalMem(Handle, s32);
s32 WinGetLocalMem(Handle);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void memory_clear(s32, s32);
extern s32 D_0046AAD0[];
extern s32 D_005181C0[];
extern s128 D_005181E0;
extern s32 D_005181F0[];
extern s128 D_00518200[];
extern s128 D_00518210[];
extern s128 D_00518220[];
extern s128 D_00518230[];
extern s32 D_00535420[];
s128 func_0026B370(s32);
Handle func_0026B148(s32, s128);
void func_0026A430(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void sprite_window_set_place(s32, s128);
void sprite_window_set_depth(s32, f32);
void func_0026A3F8(s32, s32);
void func_0026A390(s32, s32);
void func_0026B490(void *);
void func_0026B508(void *);
void common_sprite_send_fade_in_pointer(void *);
void sprite_window_kill(void *);

void WinProcCommonSprite(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    Handle h;
    switch (win_message_id((s32) &a, (s32) D_0046AAD0, arg1, arg2, 11)) {
    case 2: {
        s32 n;
        h = WinAllocLocalMem(a, 0x70);
        n = win_memory_checked((s32) &h, (s32) D_00535420, BY_VERSION(0x5DC, 0x5B2), (s32) D_005181C0);
        memory_clear(n, 0x70);
        M2C_FIELD(n, s32 *, 0) = 0;
        M2C_FIELD(n, f32 *, 4) = 0.0f;
        M2C_FIELD(n, s16 *, 0x30) = 0;
        M2C_FIELD(n, s128 *, 0x10) = vec_set(0.5f, 0.5f, M2C_FIELD(n, f32 *, 4), M2C_FIELD(n, f32 *, 4));
        M2C_FIELD(n, s32 *, 0x60) = 0;
        M2C_FIELD(n, s32 *, 0xC) = 0;
        break;
    }
    case 0: {
        s32 n = WinGetLocalMem(a);
        if (M2C_FIELD(n, u16 *, 0x30) == 1) {
            common_sprite_update(n);
        }
        break;
    }
    case 3: {
        s32 n = WinGetLocalMem(a);
        s32 p;
        if (M2C_FIELD(n, u16 *, 0x30) == 0) {
            M2C_FIELD(n, u16 *, 0x30) = 1;
            if (vec_equal(M2C_FIELD(n, VecUnion *, 0x40).v, D_005181E0)) {
                h = func_0026B148((s32) D_005181F0, vec_words(0, 0, 0x30, 0x30));
                M2C_FIELD(n, Handle *, 0x20) = h;
                p = n + 0x20;
                sprite_window_set_place(p, M2C_FIELD(n, s128 *, 0x10));
                sprite_window_set_depth(p, 2.0f);
                func_0026A430(p, vec_set(3.0f, 5.0f, 0.0f, 0.0f));
                func_0026B490((void *) p);
                func_0026B508((void *) p);
                sprite_window_set_color(p, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                common_sprite_send_fade_in_pointer(&a);
            }
        }
        break;
    }
    case 4: {
        s32 n = WinGetLocalMem(a);
        if (M2C_FIELD(n, u16 *, 0x30) == 1) {
            M2C_FIELD(n, u16 *, 0x30) = 0;
        }
        break;
    }
    case 5: {
        s32 n = WinGetLocalMem(a);
        s32 p;
        f32 x;
        s128 v;
        if (M2C_FIELD(n, u16 *, 0x30) == 1) {
            if (vec_equal(M2C_FIELD(n, VecUnion *, 0x40).v, D_00518200[0])) {
                x = low_float(pcpyud_a0(arg3));
                M2C_FIELD(n, s128 *, 0x10) = arg3;
                if (x != 0.0f) {
                    x = float_max(x, 1.0f);
                    p = n + 0x20;
                    func_0026A430(p, pextlw(x, x));
                    M2C_FIELD(n, f32 *, 0x18) = 0.0f;
                }
                p = n + 0x20;
                v = func_0026B370(p);
                if (low_float(v) < -0.2f || low_float(prot3w(v)) < -0.2f) {
                    sprite_window_set_place(p, M2C_FIELD(n, s128 *, 0x10));
                    sprite_window_set_color(p, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026AA20(p, vec_splat(128.0f));
                }
            }
        }
        break;
    }
    case 9: {
        s32 n = WinGetLocalMem(a);
        VecUnion v;
        v.v = arg3;
        BY_VERSION(func_0026A3F8, func_0026A390)(n + 0x20, (u16) v.w[0]);
        break;
    }
    case 6: {
        s32 n = WinGetLocalMem(a);
        s32 p = n + 0x20;
        if (vec_equal(M2C_FIELD(n, VecUnion *, 0x40).v, D_00518210[0]) && window_exists(p) == 1) {
            func_0026AA20(p, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            if (M2C_FIELD(n, s32 *, 0xC) < 0) {
                M2C_FIELD(n, s32 *, 0xC) = 0;
            }
        }
        break;
    }
    case 10:
        M2C_FIELD(WinGetLocalMem(a), s32 *, 0x60) = 1;
        break;
    case 8: {
        s32 n = WinGetLocalMem(a);
        s32 p;
        if (vec_equal(M2C_FIELD(n, VecUnion *, 0x40).v, D_00518220[0])) {
            p = n + 0x20;
            if (window_exists(p) == 1) {
                func_0026AA20(p, vec_set(28.0f, 28.0f, 28.0f, 100.0f));
                func_0026AA20(p, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
        }
        break;
    }
    case 7: {
        s32 n = WinGetLocalMem(a);
        s32 p = n + 0x20;
        if (vec_equal(M2C_FIELD(n, VecUnion *, 0x40).v, D_00518230[0]) && window_exists(p) == 1) {
            func_0026AA20(p, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            M2C_FIELD(n, s32 *, 0xC) = -1;
        }
        break;
    }
    case 1: {
        s32 p = WinGetLocalMem(a) + 0x20;
        if (window_exists(p) != 0) {
            sprite_window_kill((void *) p);
        }
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
