#include "common.h"
#include "m2c_macros.h"

s32 pipocchi_is_present(void);

void pipocchi_update(s32 arg0) {
    if (pipocchi_is_present() != 0) {
        M2C_FIELD(arg0, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x60);
        M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0x70);
    }
}
