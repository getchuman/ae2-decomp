#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001C9D38(s32, s32, s128);
void func_00214938(s32, s32);
void func_00214948(s32, s32);
void func_00215560(void);
void func_002155B8(void);
s32 func_00224DB0(s128);

void func_002158A8(s32 arg0) {
    s32 temp_v0;

    M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v0) {
    case 0x64:
        func_00215560();
        func_002155B8();
        func_00214938(arg0, 0x6B);
        return;
    case 0x6B:
        func_001C9D38(8, 0x50, (s128) 0);
        func_00214948(arg0, 0x99393);
        return;
    }
}
