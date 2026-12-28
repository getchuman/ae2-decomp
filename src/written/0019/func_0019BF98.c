#include "common.h"

typedef struct {
    s32 pad, field, sync, thread;
} Frame;

extern Frame D_003B20A0;
extern u64 D_003E01C0[];
extern s32 D_00534730;
s32 func_001A4D08(void);
void func_001A4678(void);
void func_001A5218(void);
void func_001A4D10(s32);
void func_0039CA40(void);
s32 func_0036A3F8(s32, s32);
void func_001A4560(void);
void func_0039CA70(s32);
void func_001A00D0(s32);

#define TIMER (*(volatile s32 *)0x10000800)

void func_0019BF98(void) {
    /* Register bindings and empty constraints preserve the conditional moves
     * and the final branch selecting the sync argument. */
    Frame *f;
    s32 status = func_001A4D08();

    if (status) {
        func_001A4678();
        if (status == 3) {
            func_001A5218();
        } else {
            register s32 mode __asm__("$4") = (D_003E01C0[0] & 0x900800000000ULL) ? 2 : 0;
            if (mode) func_001A4D10(mode);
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
    f = &D_003B20A0;
    func_0039CA70(f->thread);
    {
        register s32 field __asm__("$3") = !f->field;
        __asm__("" : "+r"(field));
        D_00534730 = field;
    }
    if (func_0036A3F8(1, 0)) {
        func_0036A3F8(0, 0);
        func_001A00D0(-1);
        f->sync = -1;
    } else {
        s32 sync;
        if (f->sync < 0) {
            sync = -1;
            __asm__("" : "+r"(sync));
        } else sync = 0;
        func_001A00D0(sync);
        f->sync = 0;
    }
}
