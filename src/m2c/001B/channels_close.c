#include "common.h"
#include "m2c_macros.h"

void channel_close(s32);
void channels_stop(void);
extern M2C_UNK D_0053EEC0[];

void channels_close(void) {
    s32 var_s0;
    void *var_s1;
    channels_stop();
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if (((struct { u8 a[0x350]; s8 b; u8 c[0x1f]; } *) (D_0053EEC0))[var_s0].b != 0) {
            channel_close(var_s0);
        }
    }
}
