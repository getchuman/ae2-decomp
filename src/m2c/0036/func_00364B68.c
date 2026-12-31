#include "common.h"
#include "m2c_macros.h"

void lua_getglobal(s32, s32);
void lua_dostring(s32, s32);
s32 lua_open(s32);
void lua_close(s32);
extern M2C_UNK D_00535F90[];
extern M2C_UNK D_00535F98[];
extern M2C_UNK D_00535FA0[];

void func_00364B68(void) {
    s32 temp_v0;

    temp_v0 = lua_open(0x64);
    lua_dostring(temp_v0, (s32) (void *)D_00535F90);
    lua_dostring(temp_v0, (s32) (void *)D_00535F98);
    lua_getglobal(temp_v0, (s32) (void *)D_00535FA0);
    lua_close(temp_v0);
}
