#include "common.h"
#include "m2c_macros.h"

void minion_call_state(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x1F0)();
}
