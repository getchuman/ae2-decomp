#include "common.h"

typedef struct {
    s32 (*call)(u8 *, s32 *, s32);
    s32 arg;
} Entry;

typedef struct {
    u8 unk0[0xC];
    Entry entries[1];
} Work;

s32 func_003703E0(u8 *arg0, s32 *arg1)
{
    s32 result = 0;

    if (arg0 != 0) {
        Work *work = *(Work **) (arg0 + 0x40);

        if (work != 0 && work->entries[*arg1].call != 0) {
            result = work->entries[*arg1].call(arg0, arg1, work->entries[*arg1].arg);
        }
    }
    return result;
}
