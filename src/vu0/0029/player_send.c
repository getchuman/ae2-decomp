#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 mode_current(void);
s128 player_message(s32, s32, s128);
extern M2C_UNK D_004D4220[];

s128 player_send(s32 arg0, s32 arg1) {
    if (mode_current() != 3) {
        return 0;
    }
    return player_message((s32) (void *)D_004D4220, arg0, vec_words(arg1, 0, 0, 0));
}
