#include "common.h"
#include "m2c_macros.h"

void voice_stream_stop(void);
void func_0037DB88(void);
void sceSifFreeIopHeap(s32);
extern M2C_UNK D_00548680[];

void voice_stream_exit(void) {
    void *base_D_00548680;
    s32 value2;
    s32 value1;
    voice_stream_stop();
    base_D_00548680 = D_00548680;
    value1 = M2C_FIELD(base_D_00548680, u32 *, 0x24);
    if (value1 != 0) {
        value2 = M2C_FIELD(base_D_00548680, s32 *, 0x24);
        sceSifFreeIopHeap(value2);
        M2C_FIELD(base_D_00548680, s32 *, 0x24) = 0;
    }
    func_0037DB88();
}
