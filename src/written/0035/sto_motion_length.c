#include "common.h"
#include "m2c_macros.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x18];
    s32 state;
    u8 unk1C[0x10];
    s32 table;
    u8 unk30[0xC0];
} Entry;

extern Entry D_00601470[];

s32 sto_motion_length(s32 arg0, s32 arg1) {
    switch (D_00601470[arg0].state) {
    case 1:
    case 2: {
        s32 table = D_00601470[arg0].table;

        if (table == 0) {
            return 0;
        }
        return M2C_FIELD((arg1 << 5) + table, s32 *, 0x24);
    }
    }
    return 0;
}
