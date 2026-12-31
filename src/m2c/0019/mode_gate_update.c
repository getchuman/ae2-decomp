#include "common.h"
#include "m2c_macros.h"

s32 prefetch_state();
M2C_UNK mode_request(s32);

void mode_gate_update(void) {
    if (prefetch_state(0) == 0) {
        mode_request(3);
    }
}
