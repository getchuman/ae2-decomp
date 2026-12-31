#include "common.h"

void disc_queue_add(s32, s32);
void SignalSema(s32);
void WaitSema(s32);
extern s32 D_00536320;

void disc_queue_add_seek(s32 arg0) {
    WaitSema(D_00536320);
    disc_queue_add(1, arg0);
    SignalSema(D_00536320);
}
