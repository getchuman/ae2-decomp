#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "handle.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(Handle, s32);
s32 WinGetLocalMem(Handle);
s32 win_message_id(s32, s32, s128, s32, s32);
void debug_printf(s32, ...);
extern s32 D_0048C620[];
extern s32 D_005199B0[];
extern s32 D_005199C0[];
extern s32 D_005199D0[];
extern s32 D_005199E0[];
s32 func_00223660(s32);
void *pad_data(s32);
s32 func_00223738(s32);
s32 memset(s32, s32, s32);
void func_003332F0(f32, f32, s32, s32);
s32 WinProcDef(s32, s128, s32, s128);
void func_0023C3C0(s32);
#ifdef VERSION_SCPS_15025
void func_JP_00236D80(s32);
void func_00224F48(s32);
#endif
void func_0023B2D0(s32);
void func_0023B840(s32);
void func_0023BC30(s32);
void func_0023C5E8(s32);
void func_0023CAF8(s32);
void option_is_open(void);
void func_0023DBF8(s32);
void func_0023B238(s32, s32);
void func_0023B1D0(s32);
void func_0023DC70(s32);
void func_0023D1F0(s32);
void func_0023B150(s32);
void option_close(s32);

s32 WinProcOption(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    /* Matching devices: the state tests use v0. In case 9 the empty constraints reserve a0
       across the test for the branch-likely delay slot and keep the call
       arguments in order. The reserved value never enters game logic. */
    switch (win_message_id((s32) &a, (s32) D_0048C620, arg1, arg2, 6)) {
    case 2: {
        Handle h;
        s32 n;
        h = WinAllocLocalMem(a, 0xBE0);
        n = win_memory_checked((s32) &h, (s32) D_005199B0, BY_VERSION(0x5CF, 0x52F), (s32) D_005199C0);
        memset(n, 0, 0xBE0);
        M2C_FIELD(n, s32 *, 0) = 0;
        M2C_FIELD(n, s32 *, 0xB50) = 0;
        M2C_FIELD(n, s32 *, 0xB5C) = 0;
        M2C_FIELD(n, s32 *, 4) = 1;
        M2C_FIELD(n, s16 *, 0xB5A) = 0;
        break;
    }
    case 0: {
        s32 n = WinGetLocalMem(a);
        M2C_FIELD(n, s32 *, 0)++;
        switch (M2C_FIELD(n, s32 *, 4)) {
        case 0:
            M2C_FIELD(n, s32 *, 0xC)++;
            M2C_FIELD(n, s32 *, 0xB5C) = M2C_FIELD(n, s32 *, 0xB50);
            debug_printf((s32) D_005199D0);
            if (M2C_FIELD(n, u16 *, 0xB5A) == 0) {
                BY_VERSION(func_0023C3C0, func_JP_00236D80)(n);
                func_0023B2D0(n);
                func_0023B840(n);
                func_0023BC30(n);
                func_0023C5E8(n);
#ifdef VERSION_SCPS_15025
                func_00224F48(3);
#else
                func_0023CAF8(n);
                func_003332F0(0.75f, 0.9f, 2, 0x14);
#endif
                if (func_00223660(0) == 1 || M2C_FIELD(pad_data(0), s32 *, 0x60) == 1) {
                    option_is_open();
                    return WinProcDef((s32) &a, arg1, arg2, arg3);
                }
                switch (((s32 *) (n + 0xB78))[M2C_FIELD(n, s32 *, 0xB50)]) {
                case 10:
                    if (func_00223738(0) == 1) {
                        option_is_open();
                        return WinProcDef((s32) &a, arg1, arg2, arg3);
                    }
                    break;
                case 8:
                    if (func_00223738(0) == 1) {
                        func_0023DBF8(n);
                    }
                    break;
                case 9: {
                    register s32 keep __asm__("$4");
                    s32 value = func_00223738(0);
                    __asm__("" : "=r"(keep));
                    if (value == 1) {
                        __asm__ volatile("" : : "r"(keep));
                        __asm__ volatile("");
                        func_0023B238(n, 2);
                        func_0023B1D0(n);
                    }
                    break;
                }
                }
                break;
            } else {
                func_0023C5E8(n);
                func_0023DC70(n);
            }
            break;
        case 1:
            debug_printf((s32) D_005199E0);
            break;
        }
        break;
    }
    case 5:
        if (M2C_FIELD(WinGetLocalMem(a), s32 *, 4) == 0) {
            return 0;
        }
        option_is_open();
        return 2;
    case 3: {
        s32 n = WinGetLocalMem(a);
        union { s128 v; s32 i[4]; } v;
        register s32 state __asm__("$2") = M2C_FIELD(n, s32 *, 4);
        if (state == 1) {
            __asm__ volatile("" : : "r"(state));
            M2C_FIELD(n, s32 *, 4) = 0;
            M2C_FIELD(n, s32 *, 0xC) = 0;
            M2C_FIELD(n, s16 *, 0xB58) = 0;
            v.v = arg3;
            M2C_FIELD(n, s32 *, 0x10) = v.i[0];
            func_0023D1F0(n);
            func_0023B150(n);
            return 0;
        }
        return 0;
    }
    case 4: {
        s32 n = WinGetLocalMem(a);
        s32 state = M2C_FIELD(n, s32 *, 4);
        if (state == 0) {
            __asm__ volatile("" : : "r"(state));
            __asm__ volatile("" : : : "memory");
            M2C_FIELD(n, s32 *, 4) = 1;
            option_close(n);
            func_0023B238(n, 5);
            return 0;
        }
        return 0;
    }
    }
    return WinProcDef((s32) &a, arg1, arg2, arg3);
}
