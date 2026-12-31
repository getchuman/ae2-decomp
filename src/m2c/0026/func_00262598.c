#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_0020C920(s32, s128);
void func_0020D950(s32);
void func_00254AF0(void);
void func_00257668(void);
void editor_make(void);
void func_0025E628(s32);
void func_0025E950(s32, s32);
void func_0025E960(s32, s32);
void func_00260470(s32, s32, s32);
extern M2C_UNK D_003EE4F0[];
extern M2C_UNK D_0048DF00[];

void func_00262598(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v1) {
    case 0x64:
        func_00260470(arg0, 4, 6);
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x434, 0x424)) = 0;
        func_0025E628((s32) (void *)D_0048DF00);
        if (M2C_FIELD(arg0, s32 *, 0xC) != FRAMES_DOWN(0xF)) {
            return;
        }
        func_0020D950((s32) (void *)D_003EE4F0);
        func_0020C920(0x80, 0);
        func_00254AF0();
        editor_make();
        func_0025E950(arg0, 0x67);
        return;
    case 0x67:
        func_00257668();
        return;
    case 0x69:
        func_0025E960(arg0, 0x9999);
        return;
    }
}
