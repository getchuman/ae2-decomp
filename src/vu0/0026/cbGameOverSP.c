#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "game.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
s32 window_exists(s32);
s32 WinGetLocalMem(Handle);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
void memory_clear(s32, s32);
extern s32 D_004CB880[];
extern s32 D_0051D040[];
extern s32 D_0051D050[];
extern s32 D_0051D070[];
extern s32 D_0051D088[];
extern s32 D_00535790[];
s128 sound_play(s32);
f32 random_fraction_signed(void);
void func_0026A918(s32, s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B578(s32, s128);
Handle func_00249DA0(s32, s32);
extern f32 D_00535798;
#ifdef VERSION_SCPS_15025
extern f32 D_JP_00510828; /* 1.5f */
#endif
extern s32 D_0053579C;
void game_over_sp_create_sub(s32, s32);
void func_0024A048(Handle);

void cbGameOverSP(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    switch (win_message_id((s32) &a, (s32) D_004CB880, arg1, arg2, 4)) {
    case 0: {
        s32 n = WinGetLocalMem(a);
        s32 p = n + BY_VERSION(0x1D0, 0x1F0);
        s32 q;
        VecUnion v;
        window_exists(p);
        M2C_FIELD(n, Handle *, BY_VERSION(0x1D0, 0x1F0)) = func_00249DA0(0x1C, (s32) D_00535790);
        q = win_memory_checked(p, (s32) D_0051D040, BY_VERSION(0x2D5, 0x2D3), (s32) D_0051D050);
        memory_clear(q, 0x1C);
        v.v = arg3;
        M2C_FIELD(q, s32 *, 0x10) = v.w[0];
        M2C_FIELD(q, s32 *, 0) = 0;
        M2C_FIELD(q, s16 *, 0xC) = 0;
        game_over_sp_create_sub(q, 0x64);
        M2C_FIELD(q, f32 *, 0x18) = 1.0f;
        M2C_FIELD(q, f32 *, 0x14) = 1.0f;
#ifdef VERSION_SCPS_15025
        func_0026A918((s32) &a, 0, vec_set(random_fraction_signed() * 0.62831843f, 0.0f, 0.0f, 0.0f));
#endif
        break;
    }
    case 1:
        func_0024A048(*(Handle *) (WinGetLocalMem(a) + BY_VERSION(0x1D0, 0x1F0)));
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    case 3: {
        s32 q = win_memory_checked(WinGetLocalMem(a) + BY_VERSION(0x1D0, 0x1F0), (s32) D_0051D040, BY_VERSION(0x2EF, 0x2EB), (s32) D_0051D050);
        s32 t;
        f32 f;
        s32 *g;
        f = D_00535798;
        t = D_0053579C;
        g = (s32 *) &D_003B20A0;
        M2C_FIELD(q, s16 *, 0xC) = 1;
        M2C_FIELD(q, f32 *, 0x18) = f;
        if (t != g[17]) {
            sound_play(1);
            D_0053579C = g[17];
        }
        func_0026A918((s32) &a, 1, vec_unit_w());
        sprite_window_set_color((s32) &a, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
        func_0026AA20((s32) &a, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        break;
    }
    case 2: {
        s32 q = win_memory_checked(WinGetLocalMem(a) + BY_VERSION(0x1D0, 0x1F0), (s32) D_0051D040, BY_VERSION(0x30B, 0x309), (s32) D_0051D050);
        f32 x;
#ifdef VERSION_SCPS_15025
        f32 big;
#endif
        M2C_FIELD(q, s32 *, 0)++;
        M2C_FIELD(q, s32 *, 8)++;
        debug_printf((s32) D_0051D070, M2C_FIELD(q, s32 *, 0));
        switch (M2C_FIELD(q, s32 *, 4)) {
        case 0x64:
            if (M2C_FIELD(q, u16 *, 0xC) == 1) {
                M2C_FIELD(q, s16 *, 0xC) = 0;
                game_over_sp_create_sub(q, 0x67);
            }
            break;
        case 0x67:
            debug_printf((s32) D_0051D088, M2C_FIELD(q, s32 *, 8));
            break;
        }
#ifdef VERSION_SCPS_15025
        big = D_JP_00510828;
        M2C_FIELD(q, f32 *, 0x14) = big;
        M2C_FIELD(q, f32 *, 0x18) += (1.0f - M2C_FIELD(q, f32 *, 0x18)) * 0.2f;
#else
        M2C_FIELD(q, f32 *, 0x14) = 1.0f;
        M2C_FIELD(q, f32 *, 0x18) += (M2C_FIELD(q, f32 *, 0x14) - M2C_FIELD(q, f32 *, 0x18)) * 0.2f;
#endif
        x = M2C_FIELD(q, f32 *, 0x18);
        func_0026B578((s32) &a, vec_mul(BY_VERSION(vec_set(1.0f, 1.0f, 1.0f, 1.0f), vec_set(big, big, big, big)), (M2C_FIELD(q, s32 *, 0) & 1) ? vec_set(x, x, x, x) : vec_sub(vec_set(2.0f, 2.0f, 2.0f, 2.0f), vec_set(x, x, x, x))));
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
