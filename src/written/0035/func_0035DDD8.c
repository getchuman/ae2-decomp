#include "common.h"
#include "m2c_macros.h"


extern M2C_UNK D_00601470[];

s32 func_0035DDD8(s32 arg0, s32 arg1) {
    u8 *entries = (u8 *) D_00601470;
    /* Matching device: the pins and barrier retain the second address calculation. */
    register s32 offset __asm__("$4");
    s32 table;
    s32 state;
    offset = arg0 * 0xF0;
    state = M2C_FIELD(offset + ((void *) entries), s32 *, 0x18);
    if (state >= 3) {
        goto inactive;
    }
    if (state <= 0) {
        goto inactive;
    }
    __asm__("" : "+r"(offset));
    {
        register void *entry __asm__("$3") = offset + ((void *) entries);
        table = M2C_FIELD(entry, s32 *, 0x2C);
    }
    if (table == 0) {
        return 0;
    }
    return M2C_FIELD((arg1 << 5) + table, s32 *, 0x24);
inactive:
    return 0;
}
