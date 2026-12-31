#include "common.h"
#include "m2c_macros.h"

void channel_stop(s32);
extern M2C_UNK D_0053EEC0[];

void channels_stop(void) {
    s32 var_s0;
    s8 var_v0;
    void *var_s1;
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if ((((struct { u8 a[0x351]; s8 b; u8 c[0x1e]; } *) (D_0053EEC0))[var_s0].b) != 0) {
            channel_stop(var_s0);
        }
    }
}
