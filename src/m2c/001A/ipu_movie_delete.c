#include "common.h"
#include "m2c_macros.h"

void sceMpegDelete();
M2C_UNK sceIpuSync();
void sceIpuInit();
s32 RemoveIntcHandler();

s32 ipu_movie_delete(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != -1) {
        do {
        } while (RemoveIntcHandler(3, M2C_FIELD(arg0, s32 *, 0x4C)) == -1);
    }
    sceIpuInit();
    *(volatile s32 *) 0x10002010 = 0x40000000;
    sceIpuSync(0, 0);
    *(volatile s32 *) 0x10002000 = 0;
    sceIpuSync(0, 0);
    sceMpegDelete(arg0);
    return 1;
}
