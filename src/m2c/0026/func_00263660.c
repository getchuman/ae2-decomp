#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void editor_music_stop(void);
void func_00263650(void *, s32);
extern s32 D_004CB494[];

void func_00263660(s32 arg0, s32 arg1) {
    editor_music_stop();
    func_00263650(arg0, 0x64);
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x424, 0x414)) = 1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x434, 0x424)) = arg1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x428, 0x418)) = 0;
    D_004CB494[0] = arg1;
    return;
}
