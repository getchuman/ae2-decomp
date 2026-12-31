#include "common.h"
#include "m2c_macros.h"

void debug_printf(s32, ...);
extern s32 D_003E068C[];
extern M2C_UNK D_0051A880[];
extern s32 D_005CDF40[];

void window_print_count(void) {
    debug_printf((s32) (void *)D_0051A880, D_005CDF40[0], D_003E068C[0]);
}
