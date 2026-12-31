#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void fade_start(s32, s32, s128);
void func_00214938(s32, s32);
void func_00214948(s32, s32);
void func_00215560(void);
void func_002155B8(void);
s32 screen_fill(s128);

#ifdef VERSION_SCPS_15025
Handle mes_make(s128, s128, s128);
void func_002390D8(Handle *);
void WinSetRegularDrawKick(Handle *, s32, s128);
s32 WinGetLocalMem(Handle *);
s32 func_002156D0(void);
void func_002156E8();
s32 window_exists(Handle *);
void window_close(Handle *);
void debug_printf(char *, ...);
extern s128 D_00514040[];
#ifdef VERSION_SCPS_15025
extern char D_JP_004F0EB0[];
#define D_00514050 D_JP_004F0EB0
#else
extern char D_00514050[];
#endif
extern s128 D_JP_003E6880[], D_JP_003E6890[];
#endif

void func_002158A8(s32 arg0) {
    s32 temp_v0;
#ifdef VERSION_SCPS_15025
    Handle text;
#endif

    M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v0) {
    case 0x64:
#ifdef VERSION_SCPS_15025
        func_00215560();
        text = mes_make(D_00514040[0], D_JP_003E6880[0], D_JP_003E6890[0]);
        copy_handle((Handle *) (arg0 + 0x270), &text);
        func_002390D8((Handle *) (arg0 + 0x270));
        WinSetRegularDrawKick((Handle *) (arg0 + 0x270), 0, 0);
        M2C_FIELD(WinGetLocalMem((Handle *) (arg0 + 0x270)), void (**)(), 0xC) = func_002156E8;
        func_00214938(arg0, 0x67);
        return;
    case 0x67:
        if (func_002156D0() == 1) {
            if (window_exists((Handle *) (arg0 + 0x270))) {
                window_close((Handle *) (arg0 + 0x270));
            }
            func_00214938(arg0, 0x69);
        }
        return;
    case 0x69:
        debug_printf(D_00514050);
        func_00214938(arg0, 0x6B);
        return;
#else
        func_00215560();
        func_002155B8();
        func_00214938(arg0, 0x6B);
        return;
#endif
    case 0x6B:
        fade_start(8, 0x50, (s128) 0);
        func_00214948(arg0, 0x99393);
        return;
    }
}
