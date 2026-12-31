#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
void effect_cont_free(s32, s32);
void sound_source_free(s32);

void monkey_flamer_flame_end(s32 arg0) {
    s32 self = func_001FEE58(arg0);

    if (M2C_FIELD(self, s32 *, 0) != 0) {
        effect_cont_free(M2C_FIELD(self, s32 *, 0), 0);
        sound_source_free(M2C_FIELD(self, s32 *, 4));
    }
}
