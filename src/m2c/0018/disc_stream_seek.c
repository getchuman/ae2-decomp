#include "common.h"
#include "globals/D_00538170.h"

s32 sceCdStSeekF(s32);
void SignalSema(s32);
void WaitSema(s32);
s32 sceLseek(s32, s32, s32);
extern s32 D_0053445C;
extern s32 D_00536320;

s32 disc_stream_seek(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    var_s1 = 0;
    WaitSema(D_00536320);
    if (D_0053445C == 3) {
        temp_a1 = arg0 << 0xB;
        D_00538170.unk8C = temp_a1;
        if (D_00538170.unk80 == 0) {
            do {
            } while (sceCdStSeekF((D_00538170.unk94) + arg0) == 0);
            var_s1 = 1;
        } else {
            var_s1 = 1;
            sceLseek(D_00538170.unk90, temp_a1, 0);
        }
    }
    SignalSema(D_00536320);
    return var_s1;
}
