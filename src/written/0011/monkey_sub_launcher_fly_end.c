#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
void effect_cont_free(s32, s32);

void monkey_sub_launcher_fly_end(s32 arg0) {
    s32 item = M2C_FIELD(func_001FEE58(arg0), s32 *, 0x10);

    if (item != 0) {
        effect_cont_free(item, 0);
    }
}
