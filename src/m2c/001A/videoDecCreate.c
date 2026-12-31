#include "common.h"

void videoDecReset(s32);
s32 mpegError(void);
s32 mpegNodata(void);
s32 mpegStopDMA(void);
s32 mpegRestartDMA(void);
s32 mpegTS(s32, s32);
s32 viBufCreate(s32, s32, s32, s32, s32, s32);
s32 sceMpegCreate(s32, s32, s32);
s32 sceMpegAddCallback(s32, s32, s32, s32);

s32 videoDecCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    sceMpegCreate(arg0, arg1, arg2);
    sceMpegAddCallback(arg0, 0, (s32) mpegError, 0);
    sceMpegAddCallback(arg0, 1, (s32) mpegNodata, 0);
    sceMpegAddCallback(arg0, 2, (s32) mpegStopDMA, 0);
    sceMpegAddCallback(arg0, 3, (s32) mpegRestartDMA, 0);
    sceMpegAddCallback(arg0, 5, (s32) mpegTS, 0);
    videoDecReset(arg0);
    viBufCreate(arg0 + 0x48, arg3, arg4, arg5, arg6, arg7);
    return 1;
}
