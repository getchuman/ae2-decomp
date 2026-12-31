#include "common.h"
#include "m2c_macros.h"

s32 movie_decoder(void);
void spad_save(void);
void spad_restore(void);
void switchThread(void);
void ErrMessage(s32);
void videoDecAbort(s32);
s32 videoDecGetState(s32);
void voBufIncCount(s32);
s32 voBufGetData(s32);
s32 voBufGetSize(s32);
s32 sceMpegGetPicture(s32, s32, s32);
s32 sceMpegIsEnd(s32);
void func_00370310(s32);
extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_004FAB18[];

s32 decBs0(s32 arg0) {
    s32 r = 1;

    while (!sceMpegIsEnd(arg0)) {
        s32 b, n;
        if (videoDecGetState(arg0) == 1) {
            r = -1;
            break;
        }
        while ((b = voBufGetData((s32) D_003DF5C0)) == 0) {
            switchThread();
        }
        spad_save();
        n = sceMpegGetPicture(arg0, b, voBufGetSize((s32) D_003DF5C0) / 1024);
        spad_restore();
        if (n < 0) {
            r = -1;
            ErrMessage((s32) D_004FAB18);
            videoDecAbort(movie_decoder());
            break;
        }
        voBufIncCount((s32) D_003DF5C0);
        switchThread();
    }
    func_00370310(arg0);
    return r;
}
