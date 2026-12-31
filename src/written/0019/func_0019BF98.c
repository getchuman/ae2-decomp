#include "common.h"
#include "globals/D_003B20A0.h"

extern u64 D_003E01C0[];
extern s32 D_00534730;
s32 func_001A4D08(void);
void func_001A4678(void);
s16 func_001A5218(void);
void func_001A4D10(s32);
void func_0039CA40(void);
s32 func_0036A3F8(s32, s32);
void func_001A4560(void);
s32 func_0039CA70(s32);
void func_001A00D0(s32);

#define TIMER (*(volatile s32 *)0x10000800)

void func_0019BF98(void) {
    s32 status = func_001A4D08();

    if (status) {
        func_001A4678();
        if (status == 3) {
            func_001A5218();
        } else {
            s32 mode = 0;

            if (D_003E01C0[0] & 0x900800000000ULL) {
                mode = 2;
            }
            if (mode) {
                func_001A4D10(mode);
            }
        }
    }
    if (TIMER < 260) {
        if (!D_003B20A0.sync) {
            func_0039CA40();
            D_003B20A0.sync = 0;
        } else {
            func_0036A3F8(0, 0);
        }
    } else {
        D_003B20A0.sync = -1;
    }
    TIMER = 0;
    if (func_001A4D08()) {
        func_001A4560();
    }
    func_0039CA70(D_003B20A0.thread);
    D_00534730 = !D_003B20A0.field;
    if (func_0036A3F8(1, 0)) {
        func_0036A3F8(0, 0);
        func_001A00D0(-1);
        D_003B20A0.sync = -1;
    } else {
        if (D_003B20A0.sync < 0) {
            func_001A00D0(-1);
            D_003B20A0.sync = 0;
        } else {
            func_001A00D0(0);
            D_003B20A0.sync = 0;
        }
    }
}
