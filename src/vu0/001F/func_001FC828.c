#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002A6800(s32);
typedef struct {
    u8 pad[0x38];
    void (*run)(s32, s32, s128);
} Methods;
static inline s32 tell2(s32 to, s32 what, s128 value) {
    return M2C_FIELD(to, s32 (**)(s32, s32, s128), 0x38)(to, what, value);
}

void func_001FC828(s32 arg0, s32 arg1) {
    s32 kind = low_word(script_arg(2));
    s128 way = script_arg(4);

    if (kind == 0x11) {
        if (vec_x(vec_length(vec_drop_y(way))) > 1.0f) {
            func_002A6800(2);
            M2C_FIELD(arg1, s32 *, 0x10) = 2;
            M2C_FIELD(arg1, s32 *, 0xD8) = 0;
        }
    } else if (kind == 0x16) {
        s32 to = low_word(script_arg(1));

        tell2(to, 0x38, 0);
        M2C_FIELD(arg1, s32 *, 0x10) = 2;
        M2C_FIELD(arg1, s32 *, 0xD8) = 0;
    }
}
