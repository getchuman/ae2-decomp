#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

extern s32 D_00534578;
s32 func_001B7A88(s32, s128, f32);
s32 func_002C3C28(void);

s32 func_001D11F0(s32 arg0, s32 arg1) {
    s32 kind = low_word(script_arg(2));
    s128 dir = script_arg(5);

    if (kind == 1 || kind == 0xB) {
        s32 id = func_002C3C28();

        if (M2C_FIELD(arg1, s32 *, 0x84) == id) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0x84) = id;
    }
    if (kind == 8) {
        return 3;
    }
    if (M2C_FIELD(arg1, s32 *, 0x88) != 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x88) = D_00534578;
    dir = vec_add(vec_normalize(dir), vec_only_y(1.5f));
    M2C_FIELD(arg1, s128 *, 0x40) = vec_with_length(dir, 6.0f);
    M2C_FIELD(arg1, s32 *, 0x7C) = 0;
    func_001B7A88(0x24D8, M2C_FIELD(arg1, s128 *, 0x20), 1.0f);
    return 3;
}
