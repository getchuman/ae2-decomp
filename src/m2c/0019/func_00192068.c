#include "common.h"
#include "m2c_macros.h"

void func_001A1370(s32, s32, s32);
extern M2C_UNK D_003DDAD0[];
extern s32 D_00534608;

void func_00192068(s32 arg0) {
    D_00534608 = arg0;
    if (arg0 == 2) {
        func_001A1370((s32) (void *)D_003DDAD0, 0x156, 0x44);
        func_001A1370((s32) ((void *)D_003DDAD0 + 0x120), 0x156, 0x44);
        return;
    }
    func_001A1370((s32) (void *)D_003DDAD0, 0x116, 0x44);
    func_001A1370((s32) ((void *)D_003DDAD0 + 0x120), 0x116, 0x44);
}
