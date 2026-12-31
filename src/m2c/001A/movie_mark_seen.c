#include "common.h"
#include "m2c_macros.h"
#include "game.h"

extern M2C_UNK D_003E0B8E[];

void movie_mark_seen(s32 arg0) {
    if (D_003B20A0.unk15 != 0) {
        *(s8 *)((void *)D_003E0B8E + arg0) = 1;
    }
}
