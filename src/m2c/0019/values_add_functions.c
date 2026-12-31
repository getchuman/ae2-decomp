#include "common.h"
#include "m2c_macros.h"

void lua_add_functions(s32, s32);
s32 values_lua(s32);
extern M2C_UNK D_004F9240[];

void values_add_functions(s32 arg0) {
    lua_add_functions(values_lua(arg0), (s32) (void *)D_004F9240);
}
