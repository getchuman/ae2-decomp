#include "common.h"
#include "m2c_macros.h"

s32 viBufModifyPts(s32, s32);
void SignalSema(s32);
void WaitSema(s32);
typedef struct { s64 a, b; s32 c, d; } Entry;

s32 viBufPutTs(s32 arg0, s32 arg1) {
    s32 done = 0;

    WaitSema(M2C_FIELD(arg0, s32 *, 0x40));
    if (M2C_FIELD(arg0, s32 *, 0x58) < M2C_FIELD(arg0, s32 *, 0x54)) {
        viBufModifyPts(arg0, arg1);
        if (M2C_FIELD(arg1, s64 *, 0) >= 0 || M2C_FIELD(arg1, s64 *, 8) >= 0) {
            Entry *list = M2C_FIELD(arg0, Entry **, 0x50);

            list[M2C_FIELD(arg0, s32 *, 0x5C)].a = ((Entry *) arg1)->a;
            list[M2C_FIELD(arg0, s32 *, 0x5C)].b = ((Entry *) arg1)->b;
            list[M2C_FIELD(arg0, s32 *, 0x5C)].c = ((Entry *) arg1)->c;
            list[M2C_FIELD(arg0, s32 *, 0x5C)].d = ((Entry *) arg1)->d;
            M2C_FIELD(arg0, s32 *, 0x58)++;
            M2C_FIELD(arg0, s32 *, 0x5C) = (M2C_FIELD(arg0, s32 *, 0x5C) + 1) % M2C_FIELD(arg0, s32 *, 0x54);
        }
        done = 1;
    }
    SignalSema(M2C_FIELD(arg0, s32 *, 0x40));
    return done;
}
