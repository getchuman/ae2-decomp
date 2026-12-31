#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 window_exists(s32);
void func_00260F08(void);
void func_00260FF0(s32, s32);
void func_00261650(s32);
void func_00261A78(s32, s32);
void window_kill(s32);
void timer_window_kill(s32);

void func_00261900(s32 arg0) {
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v1;

    func_00260F08();
    temp_a1 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x80, 0x70));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    temp_v1 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x84, 0x74)) + 1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x84, 0x74)) = temp_v1;
    switch (temp_a1) {
    case 0x64:
#ifndef VERSION_SCPS_15025
        func_00261650(arg0);
#endif
        if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x84, 0x74)) < EUROPE(0xAB, 0x8D)) {
            return;
        }
        func_00261A78(arg0, 0x67);
        return;
    case 0x67:
        func_00260FF0(arg0, arg0 + 0x20);
        func_00260FF0(arg0, arg0 + 0x30);
        func_00260FF0(arg0, arg0 + 0x40);
        func_00260FF0(arg0, arg0 + 0x50);
#ifndef VERSION_SCPS_15025
        func_00260FF0(arg0, arg0 + 0x60);
#endif
        func_00261A78(arg0, 0x69);
        return;
    case 0x69:
        if (temp_v1 < FRAMES(0xB5)) {
            return;
        }
        temp_s1 = arg0 + BY_VERSION(0x70, 0x60);
        window_kill(arg0 + 0x20);
        window_kill(arg0 + 0x30);
        window_kill(arg0 + 0x40);
        window_kill(arg0 + 0x50);
#ifndef VERSION_SCPS_15025
        window_kill(arg0 + 0x60);
#endif
        if (window_exists(temp_s1) != 0) {
            timer_window_kill(temp_s1);
        }
        func_00261A78(arg0, 0x6B);
        return;
    }
}
