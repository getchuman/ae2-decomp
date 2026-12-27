#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B79C0(s32);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00286158(s32);
s32 func_0029BBC8(s32, s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
extern M2C_UNK D_0051F890[];

s32 func_002B8CF0(void *arg0) {
    f32 current;
    s32 state;
    /* Matching device: retain the selector in a1 while calculating its byte offset. */
    register s32 selector __asm__("$5");
    s32 offset;
    s32 item;

    selector = 0;
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 7) < 2U) || (M2C_FIELD(arg0, s32 *, 0x510) == 0xA3)) {
        selector = 1;
    }
    offset = selector * 4;
    item = func_00286158(8);
    state = M2C_FIELD(arg0, s32 *, 0x364);
    if (state == 0x1E) {
        return 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xDAB) = 1;
        if ((state != 0xF)) {
            if ((state != 0xA)) {
                func_0029BDD8(arg0, offset + 0xA0, 1, 2, 1.0f);
                func_0029BBC8((s32) arg0, 0x1E);
            }
        }
        M2C_FIELD(arg0, s8 *, 0xDAB) = 0;
        current = M2C_FIELD(item, f32 *, 0x198);
        M2C_FIELD(item, s32 *, 0x180) = -1;
        if ((M2C_FIELD(item, f32 *, 0x1A0) * 0.5f) <= current) {
            func_0026DA30(item, 0, 0, 1, current, -1.0f, 1.25f, 0);
        } else {
            func_0026DA30(item, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
        }
        func_001B79C0(0x8A2);
        func_002812C0(M2C_FIELD((void *)D_0051F890, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x680), 0, 0.4f);
        return 0;
    }
}
