#include "common.h"
#include "m2c_macros.h"

s32 mode_current(void);
s128 pipocchi_proc(s32, s32, s128);
extern M2C_UNK D_005DF470[];

s128 pipocchi_message(s32 arg0) {
    if (mode_current() != 3) {
        return 0;
    }
    return pipocchi_proc((s32) (void *)D_005DF470, arg0, 0);
}
