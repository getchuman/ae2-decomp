#include "common.h"
#include "m2c_macros.h"

void func_00221310(s32);
void func_002218F8(void);
void func_00223480(s32, ...);
void *func_00223810(s32);
extern M2C_UNK D_00516658[];

void func_002215A0(s32 arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    switch (temp_s0) {
    case 1:
        func_00223480((s32) (void *)D_00516658);
        func_00221310(arg0);
        if (M2C_FIELD(func_00223810(0), s32 *, 0x34) == temp_s0) {
            func_002218F8();
            return;
        }
        return;
    case 0:
        break;
    }
}
