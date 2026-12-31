#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
void effect_cont_free(s32, s32);
void object_delete(s32);
void object_remove(s32);

void monkey_wizard_summon_end(s32 arg0) {
    s32 self = func_001FEE58(arg0);

    if (M2C_FIELD(self, s32 *, 0x10) != 0) {
        effect_cont_free(M2C_FIELD(self, s32 *, 0x10), 0);
    }
    if (M2C_FIELD(self, s32 *, 0x14) != 0) {
        effect_cont_free(M2C_FIELD(self, s32 *, 0x14), 0);
    }
    if (M2C_FIELD(self, s32 *, 0x18) != 0) {
        effect_cont_free(M2C_FIELD(self, s32 *, 0x18), 0);
    }
    if (M2C_FIELD(self, s32 *, 0x1C) != 0) {
        object_remove(M2C_FIELD(self, s32 *, 0x1C));
        object_delete(M2C_FIELD(self, s32 *, 0x1C));
    }
}
