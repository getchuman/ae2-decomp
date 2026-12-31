#include "common.h"
#include "m2c_macros.h"

s32 sceSifCallRpc();
extern M2C_UNK D_006144C0[];

s32 snd_rpc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return sceSifCallRpc((s32) (void *)D_006144C0, arg0, arg1, arg2, arg4, arg3, arg5, 0,0);
}
