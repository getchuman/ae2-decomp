#include "common.h"
#include "m2c_macros.h"

M2C_UNK lua_pushcclosure();
void lua_setglobal();

void lua_add_functions(s32 arg0, void *arg1) {
    s32 temp_a1;
    s32 var_a1;
    void *var_s0;
    var_s0 = arg1;
    if (M2C_FIELD(var_s0, s32 *, 0) != 0) {
        do {
            var_a1 = M2C_FIELD(var_s0, s32 *, 4);
            lua_pushcclosure(arg0, var_a1, 0);
            temp_a1 = M2C_FIELD(var_s0, s32 *, 0);
            lua_setglobal(arg0, temp_a1);
            var_s0 += 8;
        } while (M2C_FIELD(var_s0, s32 *, 0) != 0);
    }
}
